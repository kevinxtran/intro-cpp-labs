//
//  main.cpp
//  lab92
//
//  Created by Kevin Tran on 10/22/18.
//  Copyright © 2018 Kevin Tran. All rights reserved.
//

//Kevin Tran
#include <iostream>
#include <string>
using namespace std;

bool PALI(string oriData)
{
    string newData = "";
    //For loop that determines if the letter is acceptable or not.
    for (int x = 0; x < oriData.length(); x++)
    {
        if (((oriData[x] >= 'A') && (oriData[x] <= 'Z')) || ((oriData[x] >= 'a') && (oriData[x] <= 'z')))
        {
            newData = newData + oriData[x];
        }
    }
    //Displays the original data entered and the data with only acceptable letters.
    cout << "Original data: " << oriData << endl;
    cout << "Cleaned data: " << newData << endl;
    
    for (int x = 0; x < newData.length(); x++)
    {
        //If the letters are uppercase, 32 will be added to make the letters ALL lowercase.
        if (newData[x] < 97)
        {
            newData[x] = newData[x] + 32;
        }
    }
    //Displays the data with All lowercase.
    cout << "Clean data now is: " << newData << endl;
    return true;
}

int main()
{
    //Initialize char response.
    char response = 'n';
    
    //Do while Loop in which while the choice/response is not "N" or "n", then the loop will continue.
    do
    {
        //Initialize string input
        string input;
        
        //Asks the User to enter in the word or phrase.
        cout << "Please enter a word or phrase: " << endl;
        
        //Reads the input (even if it contains spaces).
        getline(cin, input);
        
        //If and else statement to determine whether the original input and the reverse of the input are the same.
        if (PALI(input))
        {
            //If the input is the same reverse, the input is printed out as being a palindrome.
            cout << input << " is a palindrome." << endl;
        }
        else
        {
            //Else, the input is printed out as NOT a palindrome.
            cout << input << " is NOT a palindrome." << endl;
        }
        
        //Asks the User if they would like to enter another word or phrase.
        cout << "Would you like to input another string (Y/N)?" << endl;
        cin >> response;
        
        //Clears screen for new input.
        cin.ignore();
    }
    while ((response != 'n') && (response != 'N'));
    return 0;
}
