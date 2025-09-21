/*
Program: Chapter 3 Exercise: Math Tutor
Programmer: Benjamin Clarke
Date: 09/21/2025
Project Requirements:
Write a program that can be used as a math tutor for a young student. The program should display two random numbers to be added.
The program should then pause while the student works on the problem. When the student is ready to check the answer, he or she can press a key and the program will display the correct solution.

*/

// Because it isn't specified, I will only use numbers within 0-999 range, no negatives, decimals, or anything other than simple whole numbers, as well as nothing other than addition.

#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>
using namespace std;


int main()
{
    const int MIN_VALUE = 0;
    const int MAX_VALUE = 999;

    int num1;
    int num2;
    int sum;

    unsigned seed = time(0);
    srand(seed);

    num1 = (rand() % (MAX_VALUE - MIN_VALUE + 1)) + MIN_VALUE;
    num2 = (rand() % (MAX_VALUE - MIN_VALUE + 1)) + MIN_VALUE;
    sum = num1 + num2;
    
    cout << "Press the enter key when you're ready to view the answer."<< endl;
    cout << setw(5) << num1 << endl;
    cout << "+" << setw(4) << num2 << endl;
    cout << "------" << endl;
    cin.get();
    cout << setw(5) << sum << endl;

}

// I'm not sure how to get the proper formatting, so I tried my best to replicate how the equation looks. Let me know if I need to come back and fix it.
