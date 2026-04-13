//
//  main.cpp
//  Functions and Loops
//
//  Created by Kevin Tran on 10/22/18.
//  Copyright © 2018 Kevin Tran. All rights reserved.
//

//Kevin Tran
#include<iostream>
#include<array>
using namespace std;

void DISPLAYRESULTS(int array[], int size)
{
    //Declares variables of cost, number, and array of bill & size of 100.
    double cost;
    double bill[100];
    int number;
    cout << "==========================================================" << endl;
    cout << "Name" << "         " << "Pancakes eaten" << "     " << "Total price for person" << endl;
    
    //For loop to count from 1 to the entered number.
    for (int x = 1; x <= size; x++)
    {
        //Equation to find out the cost and setting up for the bill's display.
        cost = array[x] * 1.01;
        bill[x] = cost;
        number = x;
        cout << "Person " << number << "     " << array[x] << "                  " << "$"<< bill[x] << endl;
    }
    cout << "==========================================================" << endl;
}

int main()
{
    //Initializes variables customer, pancakes, and array with size of 100.
    int array[100];
    int customer, pancakes;
    
    //Asks User for number of Customers.
    cout << "How many Customers do you have? " << endl;
    cin >> customer;
    
    //For loop to ask the amount of pancakes each Customer ate.
    for (int x = 1; x <= customer; x++)
    {
        cout << "How many Pancakes did Customer #" << x << " eat?" << endl;
        cin >> pancakes;
        array[x] = pancakes;
    }
    //Displays the results (Bill).
    DISPLAYRESULTS(array, customer);
    return 0;
}

