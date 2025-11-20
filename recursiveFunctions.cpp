// Javier Arteaga
// 11/19/25
// Created by Christopher Vaughn on 11/4/25.
//

#include "recursiveFunctions.h"

#include <iostream>
#include <ostream>

long long factorial(int n) {
    if (n < 2) {
        return n;
    }
    return static_cast<long long>(n) * factorial(n - 1);
}

int fibonacci(int n) {
    if (n < 1) {
        return n;
    }
    return fibonacci(n - 1) + fibonacci(n - 2);
}

// 53
int sumDigits(int n) {
    if (n < 10) {
        return n;
    }
    int num = n % 10;
    return num + sumDigits(n / 10);
}

void towerOfHanoi(int n, char source, char auxiliary, char destination) {
    if (n == 0) return;

    towerOfHanoi(n - 1, source, destination, auxiliary);

    std::cout << "Move disc " << n << " from " << source << " to " << destination << std::endl;

    towerOfHanoi(n - 1, auxiliary, source, destination);

}