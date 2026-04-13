//
//  main.cpp
//  Histogram
//
//  Created by Kevin Tran on 10/3/18.
//  Copyright © 2018 Kevin Tran. All rights reserved.
//

#include <iostream>
#include <string>
#include <fstream>

using namespace std;

int main()
{
    //Initializes the variables num, count, BIN, average, and the interval.
    int num=0, count = 0, BIN[10] = { 0 , 0 , 0 , 0 , 0 , 0 , 0 , 0 , 0 , 0 };
    double avg = 0;
    string interval[10] = {"1-50", "51-100", "101-150", "151-200", "201-250", "251-300", "301-350", "351-400", "401-450", "451-500"};
    
    //Declares the Input stream.
    ifstream inData;
    
    ////Links the inData variable to the file "randomNumbers.txt"
    inData.open ("randomNumbers.txt");
    
    //While loop in which while the file still has numbers, the loop will continue.
    while (inData >> num)
    {
        //If and Else if statements that designates the bins that the numbers go into.
        if ((num > 450) && (num <= 500))
        {
            BIN[0]++;
        }
        else if ((num > 400) && (num <= 450))
        {
            BIN[1]++;
        }
        else if ((num > 350) && (num <= 400))
        {
            BIN[2]++;
        }
        else if ((num > 300) && (num <= 350))
        {
            BIN[3]++;
        }
        else if ((num > 250) && (num <= 300))
        {
            BIN[4]++;
        }
        else if ((num > 200) && (num <= 250))
        {
            BIN[5]++;
        }
        else if ((num > 150) && (num <= 200))
        {
            BIN[6]++;
        }
        else if ((num > 100) && (num <= 150))
        {
            BIN[7]++;
        }
        else if ((num > 50) && (num <= 100))
        {
            BIN[8]++;
        }
        else if (num <= 50)
        {
            BIN[9]++;
        }
        
        //Average Formula to calculates the Average.
        avg += num;
        count++;
    }
    
    //Displays the Average.
    cout << "Average = " << avg/count << endl;
    
    //For Loop to Display the Histogram.
    for (int i = 0; i < 10; i++)
    {
        cout << interval[i] << ": ";
        for (int x = 0; x < BIN[i]; x++)
        {
            cout << "*";
        }
        cout << endl;
    }
    inData.close();

}
