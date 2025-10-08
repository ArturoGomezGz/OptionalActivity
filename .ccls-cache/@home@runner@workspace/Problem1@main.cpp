#include <iostream>
#include <string>
#include <cctype>
#include <vector>
#include <fstream>

using namespace std;

bool isAnagramPrimeBased(const string& s1, const string& s2) {
    if (s1.length() != s2.length()) {
        return false;
    }

    // Step 1: Prime numbers for each letter (a–z)
    vector<unsigned long long> primes = {
        2ULL, 3ULL, 5ULL, 7ULL, 11ULL, 13ULL, 17ULL, 19ULL, 23ULL, 29ULL,
        31ULL, 37ULL, 41ULL, 43ULL, 47ULL, 53ULL, 59ULL, 61ULL, 67ULL, 71ULL,
        73ULL, 79ULL, 83ULL, 89ULL, 97ULL, 101ULL
    };

    unsigned long long product1 = 1;
    unsigned long long product2 = 1;

    // Step 2: Calculate product for s1
    for (char c : s1) {
        if (isalpha(c)) {
            int index = tolower(c) - 'a';
            product1 *= primes[index];
        }
    }

    // Step 3: Calculate product for s2
    for (char c : s2) {
        if (isalpha(c)) {
            int index = tolower(c) - 'a';
            product2 *= primes[index];
        }
    }

    // Step 4: Compare
    return product1 == product2;
}

int main() {
    // Now we will read the test cases from a file instead of manual input
    ifstream inputFile("testCases.txt"); // Open the file with test cases
    if (!inputFile.is_open()) { // Handle file open error
        cerr << "Error: could not open testCases.txt" << endl;
        return 1;
    }

    int numCases;
    inputFile >> numCases; // Read number of test cases

    cout << "Number of test cases: " << numCases << endl;

    for (int i = 0; i < numCases; i++) {
        string str1, str2;
        inputFile >> str1 >> str2;

        cout << "Case " << i + 1 << ": \"" << str1 << "\" and \"" << str2 << "\" -> ";

        if (isAnagramPrimeBased(str1, str2)) {
            cout << "The strings are anagrams." << endl;
        } else {
            cout << "The strings are NOT anagrams." << endl;
        }
    }

    inputFile.close(); // Close file when done

    return 0;
}
