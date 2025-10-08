// Problem 2: Isomorphic Strings

#include <iostream>
#include <unordered_map>
#include <fstream>
#include <string>
using namespace std;

// Function to check if two strings are isomorphic
bool areIsomorphic(const string& s1, const string& s2) {
    if (s1.length() != s2.length()) return false;

    unordered_map<char, char> map1; // maps chars from s1 to s2
    unordered_map<char, char> map2; // maps chars from s2 to s1

    for (size_t i = 0; i < s1.length(); i++) {
        char c1 = s1[i];
        char c2 = s2[i];

        // If mapping already exists, check consistency
        if (map1.count(c1)) {
            if (map1[c1] != c2) return false;
        } else {
            map1[c1] = c2;
        }

        // Also ensure reverse mapping consistency
        if (map2.count(c2)) {
            if (map2[c2] != c1) return false;
        } else {
            map2[c2] = c1;
        }
    }
    return true;
}

int main() {
    // Read test cases from file
    ifstream inputFile("testCases.txt");
    if (!inputFile.is_open()) {
        cerr << "Error: could not open testCases.txt" << endl;
        return 1;
    }

    int numCases;
    inputFile >> numCases;

    cout << "Number of test cases: " << numCases << endl;

    for (int i = 0; i < numCases; i++) {
        string s1, s2;
        inputFile >> s1 >> s2;

        cout << "Case " << i + 1 << ": \"" << s1 << "\", \"" << s2 << "\" -> ";
        if (areIsomorphic(s1, s2)) {
            cout << "true" << endl;
        } else {
            cout << "false" << endl;
        }
    }

    inputFile.close();
    return 0;
}
