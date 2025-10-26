// GroceryTracker.h
// reads items, counts, prints reports, and writes a backup file

#ifndef GROCERYTRACKER_H
#define GROCERYTRACKER_H

#include <string>
#include <map>

class GroceryTracker {
private:
    std::map<std::string,int> freqMap; // stores item -> count

public:
    GroceryTracker();

    // Read the input file and populate freqMap. Returns true on success
    bool LoadFromFile(const std::string& inputFile);

    // Write freqMap to a backup file (frequency.dat). Returns true on success
    bool SaveToFile(const std::string& outputFile) const;

    // Return frequency for a single item
    int GetFrequency(const std::string& item) const;

    // Print all item frequencies to console
    void PrintAllFrequencies() const;

    // Print a histogram to console
    void PrintHistogram() const;
};

#endif
