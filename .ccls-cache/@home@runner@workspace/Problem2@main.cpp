// Robot climbing stairs

// This is an implementation of the problem that y solved in the exam using recursion, 
// but I added memoization to improve the time complexity.

#include <iostream>
#include <unordered_map>
#include <fstream>

using namespace std;

// Recursive helper function with memoization
int climbHelper(int n, unordered_map<int,int>& memo){
    if (n <= 1) return 1; // Base case (When n is less or equal to 1, we return 1)
    if (memo.count(n)) return memo[n]; // If result is already in memo, return it
    return memo[n] = climbHelper(n-1, memo) + climbHelper(n-2, memo); // Recursive call with memoization
}

// Main climbing function
int climbingStairs(int stairs){
    unordered_map<int,int> memo; // We create a hashmap to store the results of the subproblems to memoize them
    return climbHelper(stairs, memo);
}

int main(){

    // Now instead of reading user input, we read test cases from a file
    ifstream inputFile("testCases.txt"); // Open file with test cases
    if (!inputFile.is_open()) { // Error handling in case file can't be opened
        cerr << "Error: could not open testCases.txt" << endl;
        return 1;
    }

    int numCases;
    inputFile >> numCases; // Read the number of test cases

    cout << "Number of test cases: " << numCases << endl;

    // Loop through each test case and display the result
    for (int i = 0; i < numCases; i++) {
        int stairs;
        inputFile >> stairs;
        cout << "Case " << i + 1 << ": " << stairs << " stairs -> ";
        cout << climbingStairs(stairs) << endl;
    }

    inputFile.close(); // Close file when done

    return 0;
}
