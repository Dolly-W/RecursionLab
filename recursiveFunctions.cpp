//
// Created by Christopher Vaughn on 11/4/25.
//

#include "recursiveFunctions.h"

#include <iostream>


//Challenge 1: Implement common mathematical functions using recursion

//Calculates the factorial of a number recursively
long long factorial(int n) {
    //base case: 0! and 1! are both 1
    if (n == 0 || n == 1) {
        return 1;
    }
    //recursive case: n! = n*(n-1)!
    return n * factorial(n - 1);
}

//Returns the nth fibonacci number using recursion
int fibonacci(int n) {
    //base case: F(0) = 0, F(1) = 1
    if (n == 0 ) {
        return 0;
    }
    if (n == 1) {
        return 1;
    }
    // Recursive case: F(n) = F(n - 1) + F(n - 2)
    return fibonacci(n-1) + fibonacci(n-2);
}

//returns the sum of digits of a number
int sumDigits(int n) {
    //base case: when n becomes 0, stop recursion
    if (n == 0) {
        return 0;
    }
    //recursive case: take last digit, then add result to sumdigits
    return (n % 10) + sumDigits(n / 10);
}


//Challenge 2: Implement the classic Tower of Hanoi puzzle using a recursive function

//Prints steps to move n discs from the source peg to the destination peg using auxiliary peg
void towerOfHanoi(int n, char source, char auxiliary, char destination) {
    //base case: only one disc, so move it directly
    if (n == 1) {
        std::cout << "Move disc 1 from " << source << " to " << destination << std::endl;
        return;
    }
    //move n-1 disc from source to auxiliary peg, using destination as a helper
    towerOfHanoi(n - 1, source, destination, auxiliary);

    std::cout << "Move disc " << n << " from " << source << " to " << destination << std::endl;

    //move the n-1 disc from auxiliary to destination, using source as helper
    towerOfHanoi(n - 1, auxiliary, source, destination);
}
