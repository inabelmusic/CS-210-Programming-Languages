#include <iostream>
#include <fstream>
#include <string>
#include <map>
#include <limits>

using namespace std;

// CornerGrocer stores grocery item frequencies and provides
// functions for searching, displaying, and saving the data.
class CornerGrocer {
private:
    // Stores each grocery item and the number of times it was purchased.
    map<string, int> itemFrequency;

public:
    void LoadFile(string fileName);
    int GetItemFrequency(string item);
    void PrintAllFrequencies();
    void PrintHistogram();
    void CreateBackupFile(string fileName);
};

// Reads grocery items from the input file and counts each occurrence.
void CornerGrocer::LoadFile(string fileName) {
    ifstream inputFile;
    string item;

    inputFile.open(fileName);

    // Check that the input file opened successfully.
    if (!inputFile.is_open()) {
        cout << "Error: Unable to open " << fileName << endl;
        return;
    }

    // Read each item and increase its frequency in the map.
    while (inputFile >> item) {
        itemFrequency[item]++;
    }

    inputFile.close();
}

// Returns the purchase frequency of a specific grocery item.
int CornerGrocer::GetItemFrequency(string item) {
    auto it = itemFrequency.find(item);

    if (it != itemFrequency.end()) {
        return it->second;
    }

    // Return zero if the requested item was not found.
    return 0;
}

// Displays every grocery item along with its numeric frequency.
void CornerGrocer::PrintAllFrequencies() {
    cout << endl;
    cout << "-----------------------------------" << endl;
    cout << "      Grocery Item Frequencies     " << endl;
    cout << "-----------------------------------" << endl;

    for (const auto& pair : itemFrequency) {
        cout << pair.first << " " << pair.second << endl;
    }

    cout << "-----------------------------------" << endl;
}

// Displays each grocery item as a text-based histogram.
void CornerGrocer::PrintHistogram() {
    cout << endl;
    cout << "-----------------------------------" << endl;
    cout << "       Grocery Item Histogram      " << endl;
    cout << "-----------------------------------" << endl;

    for (const auto& pair : itemFrequency) {
        cout << pair.first << " ";

        // Print one asterisk for each time the item was purchased.
        for (int i = 0; i < pair.second; ++i) {
            cout << "*";
        }

        cout << endl;
    }

    cout << "-----------------------------------" << endl;
}

// Creates frequency.dat as a backup of the accumulated frequency data.
void CornerGrocer::CreateBackupFile(string fileName) {
    ofstream outputFile;

    outputFile.open(fileName);

    // Check that the backup file opened successfully.
    if (!outputFile.is_open()) {
        cout << "Error: Unable to create " << fileName << endl;
        return;
    }

    // Write every grocery item and its frequency to the backup file.
    for (const auto& pair : itemFrequency) {
        outputFile << pair.first << " " << pair.second << endl;
    }

    outputFile.close();
}

int main() {
    CornerGrocer groceryTracker;
    int menuChoice = 0;
    string searchItem;

    // Load the grocery purchase records from the provided input file.
    groceryTracker.LoadFile("CS210_Project_Three_Input_File.txt");

    // Create the required backup file automatically when the program starts.
    groceryTracker.CreateBackupFile("frequency.dat");

    // Continue displaying the menu until the user chooses option 4.
    while (menuChoice != 4) {
        cout << endl;
        cout << "===================================" << endl;
        cout << "          CORNER GROCER            " << endl;
        cout << "===================================" << endl;
        cout << "1. Search for an item" << endl;
        cout << "2. Display all item frequencies" << endl;
        cout << "3. Display item histogram" << endl;
        cout << "4. Exit" << endl;
        cout << "===================================" << endl;
        cout << "Enter your selection (1-4): ";

        // Validate that the user entered a number.
        if (!(cin >> menuChoice)) {
            cout << endl;
            cout << "Invalid input. Please enter a number from 1 to 4." << endl;

            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
        }

        switch (menuChoice) {
        case 1:
            // Menu Option One: Display the frequency of one grocery item.
            cout << endl;
            cout << "Enter the grocery item you want to search for: ";
            cin >> searchItem;

            cout << searchItem << " was purchased "
                << groceryTracker.GetItemFrequency(searchItem)
                << " time(s)." << endl;
            break;

        case 2:
            // Menu Option Two: Display all items and numeric frequencies.
            groceryTracker.PrintAllFrequencies();
            break;

        case 3:
            // Menu Option Three: Display a text-based histogram.
            groceryTracker.PrintHistogram();
            break;

        case 4:
            // Menu Option Four: Exit the program.
            cout << endl;
            cout << "Thank you for using the Corner Grocer program." << endl;
            break;

        default:
            cout << endl;
            cout << "Invalid selection. Please choose an option from 1 to 4."
                << endl;
            break;
        }
    }

    return 0;
}