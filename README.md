TEAM MEMBERS
ABDUKHAMIDOVA RUKHSHONA - 202605132  
AYBIYKE - 202605115
SHRESTHA ANAMOL - 202605096



HOW THIS WORKS::
Campus Lost & Found System
Description

The Campus Lost & Found System is a simple C-based program that allows users to report lost and found items within a campus. It provides an easy way to record item details, search for specific items, and view all existing records. The program stores records in a text file called records.txt, allowing previously saved information to be loaded automatically whenever the program is started again.

Features
Report Lost Item: Enter the name of a lost item, the location where it was lost, and the date.
Report Found Item: Enter the name of a found item, the location where it was found, and the date.
Search Items: Search for an item by entering its exact name.
View All Records: Display all previously reported lost and found items, including their type, name, location, and date.
Save Records: Automatically save records to records.txt whenever a new item is reported.
How to Compile and Run

Make sure you have a C compiler (such as Clang or GCC) installed and VS Code set up.

Download or clone this repository from GitHub.
Open the project folder in VS Code.
Open the terminal by selecting Terminal → New Terminal.
Compile the program using:
bash
clang main.c -o lost_found

Run the program:

Windows:

bash
.\lost_found.exe


macOS/Linux:

bash
./lost_found

How to Use the Program

When the program starts, a menu with five options will appear:

Report Lost Item: Select option 1 and enter the item name, where it was lost, and the date in DD/MM/YYYY format.
Report Found Item: Select option 2 and enter the item name, where it was found, and the date.
Search Items: Select option 3 and enter the exact item name you want to search for. The program will display matching records if available.
View All Records: Select option 4 to display all saved lost and found item records.
Exit: Select option 5 to close the program.
Data Storage

All reported items are saved in a file named records.txt. Each record contains the item name, location, date, and item type (L for Lost or F for Found). The program automatically loads existing records when it starts, so users can access previously saved information without entering it again.

Note: Keep records.txt in the same directory as the executable when running the program. If the file does not exist, it will be created when the first record is saved.

Requirements
Visual Studio Code
Clang or GCC C compiler
A computer running Windows, macOS, or Linux
Author

Campus Lost & Found System – Developed using the C programming language.
