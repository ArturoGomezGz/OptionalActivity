// Robot climbing stairs

// This is an implementation of the problem that y solved in the exam using recursion, but I added memoization to improve the time complexity.

#include <iostream>
#include <unordered_map>

using namespace std;

int climbHelper(int n, unordered_map<int,int>& memo){
    if (n <= 1) return 1; // Base case (When n is less or equal to 1, we return 1)
    if (memo.count(n)) return memo[n];
    return memo[n] = climbHelper(n-1, memo) + climbHelper(n-2, memo);
}

int climbingStairs(int stairs){
    unordered_map<int,int> memo; // We create a hashmap to store the results of the subproblems to memoize them
    return climbHelper(stairs, memo);
}

int main(){

    cout << "Enter number of stairs: ";
    int stairs;
    cin >> stairs;
    
    cout << climbingStairs(stairs) << endl;

    return 0;
}