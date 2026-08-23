# CS 210 Project Three - Corner Grocer

## Project Summary

For this project, I created a C++ program for the Corner Grocer that tracks how often different grocery items were purchased. The program reads the provided text file and counts how many times each item appears. From there, the user can search for a specific item, see a list of all the items and their frequencies, or display the information as a histogram using asterisks. The program also creates a backup file called `frequency.dat` that saves the frequency of each item.

The main problem this program solves is taking a list of grocery purchases and turning it into information that is actually useful. Instead of someone having to manually go through the list and count everything, the program handles it automatically.

## What I Did Well

One thing I think I did well on this project was keeping the program organized. I used a `CornerGrocer` class and separated the different parts of the program into functions instead of trying to put everything inside `main()`. For example, I created separate functions for loading the file, searching for an item, displaying all the frequencies, creating the histogram, and writing the backup file.

I also spent time making the menu easy to understand. The program gives the user four clear options and keeps running until they choose to exit. I added input validation as well, so if somebody enters something other than a number, the program gives them an error message instead of just failing.

## Where I Could Improve the Code

One area I could improve is the search feature. Right now, the user needs to enter the grocery item using the same capitalization as the item stored in the file. If I continued working on the program, I would make the search case-insensitive so that something like `apples` and `Apples` would both work.

I could also add more input and file validation. The program checks whether the input and output files open correctly, but there are still ways it could be made more reliable. As I get more experience with C++, I think I could also go back through the program and find ways to simplify some sections of the code.

## Challenges and Resources

The most challenging part for me was working with the file data and figuring out the best way to keep track of how many times each item appeared. Using a C++ `map` ended up working well because I could connect each grocery item with a number and increase that number every time the same item appeared in the file.

Another challenge was getting the menu and input validation to work correctly. There were times while building the project where the program did not behave the way I expected, so I had to go back through the code, test different parts, and figure out where the problem was coming from. That process gave me more practice debugging instead of expecting the program to work correctly the first time.

Going forward, the resources I will continue using include the course material, C++ documentation, Visual Studio's debugging tools, and examples from previous assignments. I have also learned that breaking a problem into smaller sections and testing them individually makes programming a lot less frustrating.

## Transferable Skills

A lot of what I learned from this project can be used in other programming courses and future projects. Working with input and output files is something I can see myself using again anytime a program needs to read, process, or save information. Learning how to use a map and organize data will also be useful as the programs I work on become more complicated.

I also got more practice with classes, functions, loops, conditional statements, user input, and debugging. More importantly, this project helped me understand how those individual concepts work together inside one complete program instead of only seeing them in smaller exercises.

## Maintainability, Readability, and Adaptability

I tried to keep the program readable by using function names that explain what they are doing, such as `LoadFile()`, `GetItemFrequency()`, `PrintAllFrequencies()`, `PrintHistogram()`, and `CreateBackupFile()`. I also added comments throughout the code to explain the purpose of different sections.

Separating the program into functions and keeping the grocery data inside the `CornerGrocer` class also makes it easier to change later. If I wanted to add another menu option or display the data differently, I could add that functionality without having to completely rewrite the program.

Overall, this project was good practice for putting several things I have learned in C++ together into one working program. I am definitely more comfortable reading and troubleshooting C++ than I was at the beginning of the course, and I have a better understanding of how important organization and testing become as a program gets larger.
