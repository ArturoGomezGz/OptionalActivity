// Robot climbing stairs

#include <iostream>

using namespace std;

int climbingStairs(int stairs){
    if (stairs <= 1){
        return 1;
    } else {
        return climbingStairs(stairs -1) + climbingStairs(stairs -2);
    }
}

int main(){

    cout << climbingStairs(5) << endl;

    return 0;
}