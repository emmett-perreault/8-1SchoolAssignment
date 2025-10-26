// main.cpp
// Emmett Perreault
// CS 210 Project Three

#include <iostream>
#include <string>
#include <limits>
#include "GroceryTracker.h"

using namespace std;

void PrintMenu() {
    cout << "\nMenu Options:\n";
    cout << "1 - Individual Frequency\n";
    cout << "2 - Overall Frequency\n";
    cout << "3 - Histogram\n";
    cout << "4 - Exit\n";
    cout << "Choose an option (1-4): ";
}

int GetMenuChoice() {
    string line;
    while (true) {
        if (!std::getline(cin, line)) {          // EOF or error
            cin.clear();
            cout << "Input error. Try again: ";
            continue;
        }
        // trim leading/trailing spaces (simple)
        size_t start = line.find_first_not_of(" \t\r\n");
        if (start == string::npos) {
            cout << "Please enter a number 1-4: ";
            continue;
        }
        size_t end = line.find_last_not_of(" \t\r\n");
        string token = line.substr(start, end - start + 1);

        // try to parse integer safely
        try {
            int choice = stoi(token);
            if (choice >= 1 && choice <= 4) return choice;
            cout << "Enter a number between 1 and 4: ";
        } catch (...) {
            cout << "Invalid input. Enter a number 1-4: ";
        }
    }
}


int main() {
    const string inputFile = "CS210_Project_Three_Input_File.txt";
    const string backupFile = "frequency.dat";

    cout << "Corner Grocer Item Tracker\n";
    cout << "Reading input file: " << inputFile << " ...\n";

    GroceryTracker tracker;
    if (!tracker.LoadFromFile(inputFile)) {
        cerr << "Failed to read input file. Make sure " << inputFile << " exists in the working directory.\n";
        return 1;
    }

    // create backup file at program start
    if (!tracker.SaveToFile(backupFile)) {
        cerr << "Warning: Could not write backup file: " << backupFile << "\n";
    } else {
        cout << "Backup written to " << backupFile << "\n";
    }

    // interactive menu
    bool running = true;
    while (running) {
        PrintMenu();
        int choice = GetMenuChoice();
        switch (choice) {
            case 1: {
                cout << "Enter item to search for: ";
                string item;
                getline(cin, item);
                if (item.empty()) {
                    cout << "Empty input. Try again.\n";
                } else {
                    int freq = tracker.GetFrequency(item);
                    cout << item << " appears " << freq << " time" << (freq == 1 ? "" : "s") << ".\n";
                }
                break;
            }
            case 2:
                tracker.PrintAllFrequencies();
                break;
            case 3:
                tracker.PrintHistogram();
                break;
            case 4:
                cout << "Exiting program.\n";
                running = false;
                break;
            default:
                // should not happen due to validation
                break;
        }
    }

    return 0;
}
