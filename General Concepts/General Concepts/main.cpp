//
//  main.cpp
//  General Concepts
//
//  Created by Kevin Tran on 10/31/18.
//  Copyright © 2018 Kevin Tran. All rights reserved.
//

//Kevin Tran
#include <iostream>
#include <string>

using namespace std;

void flag()
{
    //Initializes the char variable.
    char fl;
    
    //Nested for loop in which if the x is less than 6 and the y is less than 9, the Area will print '*', else '=' will be printed.
    for (size_t y = 1; y <= 15; y++)
    {
        for (size_t x = 1; x <= 41; x++)
        {
            if ((x < 7) && (y < 10))
            {
                fl = '*';
            }
            else {
                fl = '=';
            }
            //Prints the flag.
            cout << fl;
        }
        //Starts new line, uses printf instead of cout to avoid using cout twice.
        printf("\n");
    }
}

void triangle()
{
    //Initializes the string variable and s.
    char string[] = "Cisbest";
    int s = 1;
    
    //Nested for loop to set/print up the spaces for the left side to make the triangle.
    for (int d = 0; d < 6; d++)
    {
        for (int l = 6; l > d; l--)
        {
            cout << " ";
        }
        
        //Prints the characters of the string to create the left side.
        cout << string[d];
        
        //Prints characters to create the right side of the triangle
        if (d != 0)
        {
            for (int r = 1; r <= s; r++)
            {
                cout << " ";
            }
            cout << string[d];
            s = s + 2;
        }
        cout << endl;
    }
    
    //Prints the reverse of the "string" that is "Cisbeat".
    for (int b = 7; b > 0-1; b--)
    {
        cout << string[b];
    }
    //Prints the "word" that is "isbest" to complete the base of the triangle.
    for (int b = 1; b < 7; b++)
    {
        cout << string[b];
    }
    cout << endl;
    
}

int main()
{
    //Final display of the Flag and the Triangle.
    flag();
    cout << endl;
    triangle();
    return 0;
}



