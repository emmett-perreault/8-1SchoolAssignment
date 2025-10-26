# Corner Grocer Item Tracker — Project Three

## Summary of the Project
This program was built to help the Corner Grocer analyze daily purchase records. It reads a list of grocery items from a text file, counts how often each item appears, and provides a menu for users to check individual item frequencies, view all item counts, print a histogram, and exit. It also creates a backup file (`frequency.dat`) automatically at startup. The goal was to support smarter layout decisions based on customer buying patterns.

## What I Did Well
I organized the program using a dedicated class (`GroceryTracker`) to keep logic clean and modular. I used a `std::map` to efficiently store and retrieve item frequencies, and kept `main()` focused on user interaction. I also added input validation to make the menu more user-friendly and prevent crashes from bad input.

## Areas for Improvement
I could enhance the program by normalizing item names to lowercase for case-insensitive matching. This would make the search more flexible for users. I’d also consider reading full lines to support multi-word items. These changes would improve usability, make the code more adaptable to real-world data, and reduce potential input errors.

## Most Challenging Code and How I Solved It
The hardest part was designing the class structure in a way that kept the logic clean but still allowed easy access to the data. I wanted to avoid cluttering `main()` with too much detail, so I had to carefully decide which responsibilities belonged in the class and which belonged in the main loop. I overcame this by sketching out the menu flow and mapping each feature to a method in the class. This helped me keep the code modular and readable. I also used online C++ references and examples from zyBooks to guide my class design and method structure.

## Transferable Skills
This project strengthened my understanding of file I/O, maps, and class design in C++. These skills will carry over to future assignments, especially when working with structured data or building modular programs. I also practiced writing readable, well-documented code — a key skill for any developer.

## Code Quality and Maintainability
I kept the code maintainable by separating logic into a class, using clear naming conventions, and adding inline comments where needed. The program is adaptable because new menu options or output formats could be added without major rewrites. Overall, it’s structured to be easy to read, test, and expand.
