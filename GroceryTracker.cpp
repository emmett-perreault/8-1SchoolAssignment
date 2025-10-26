// GroceryTracker.cpp
// Using the GroceryTracker

#include "GroceryTracker.h"
#include <fstream>
#include <iostream>
#include <iomanip>

using namespace std;

GroceryTracker::GroceryTracker() : freqMap() { }

bool GroceryTracker::LoadFromFile(const string& inputFile) {
    ifstream fin(inputFile);
    if (!fin) return false;

    string item;
    while (fin >> item) { // input specification: each entry is a single word
        ++freqMap[item];
    }

    fin.close();
    return true;
}

bool GroceryTracker::SaveToFile(const string& outputFile) const {
    ofstream fout(outputFile);
    if (!fout) return false;

    for (const auto& kv : freqMap) {
        fout << kv.first << " " << kv.second << '\n';
    }

    fout.close();
    return true;
}

int GroceryTracker::GetFrequency(const string& item) const {
    auto it = freqMap.find(item);
    return (it == freqMap.end()) ? 0 : it->second;
}

void GroceryTracker::PrintAllFrequencies() const {
    cout << "\nItem Frequencies:\n";
    for (const auto& kv : freqMap) {
        cout << left << setw(20) << kv.first << " " << kv.second << '\n';
    }
}

void GroceryTracker::PrintHistogram() const {
    cout << "\nHistogram:\n";
    for (const auto& kv : freqMap) {
        cout << left << setw(20) << kv.first << " ";
        for (int i = 0; i < kv.second; ++i) cout << '*';
        cout << '\n';
    }
}
