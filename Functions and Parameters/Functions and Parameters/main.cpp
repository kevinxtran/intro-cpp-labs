//
//  main.cpp
//  Functions and Parameters
//
//  Created by Kevin Tran on 10/9/18.
//  Copyright © 2018 Kevin Tran. All rights reserved.
//

//Kevin Tran

#include<iostream>
#include <string>

using namespace std;

//Displays the states and the taxes of the states.
void DisplayInfo(double pay, double tax, double total)
{
    cout << "**********************************" << endl;
    cout << "*** CA) California (Tax: 7.25)  **" << endl;
    cout << "*** AK) Alaska     (Tax: 0.00)  **" << endl;
    cout << "*** FL) Florida    (Tax: 6.00)  **" << endl;
    cout << "*** Q) Quit                     **" << endl;
    cout << "**********************************" << endl;
}

//Asks User to enter the state they are in.
double getTaxRate(string stateIn)
{
    int i;
    string states[3] = {"CA", "AK", "FL"};
    double tax[3] = {7.25, 0.00, 6.00};
    for (i = 0; i < 3; i++) {
        if (stateIn == states[i]) {
            break;
        }
    }
    return tax[i];
}

//Function that asks for the amount the User makes, the state tax, and adds the original amount made with the taxed amount.
void AddNum(double pay, double tax, double total)
{
    cout << "Please enter the AMOUNT you make:" << endl;
    cin >> pay;
    cout << "Please enter the STATE TAX of your state (displayed above):" << endl;
    cin >> tax;
    total= pay+(pay*(tax/100));
    cout << "You must pay $" << total << "."<< endl;
    cout << "-----------------------------------------------------------------------------------" << endl;
}

//Main function to display all the Information.
int main()
{
    string stateIn;
    double pay, tax, total;
    
    //Do While Loop in which while Q has not been entered, the program will continue.
    do
    {
        DisplayInfo(pay=0,tax=0,total=0);
        stateIn = getTaxRate(stateIn);
        if (stateIn == "CA"|| stateIn == "California"|| stateIn == "AK"|| stateIn == "Alaska"|| stateIn == "FL"|| stateIn == "Florida")
        {
            AddNum(pay=0,tax=0,total=0);
        }
    } while (stateIn != "Q");
}


/*
//CANNOT FIGURE OUT :'(
#include <iostream>
#include <string>
using namespace std;

double GetTaxRate(string state, double ca=7.25, double nv=6.85, double wa=8.82)
{
    if (state == "california")
    {
        cout <<"the tax rate for CA is " << ca <<endl;
    }
    
    if (state == "nevada")
    {
        cout <<"the tax rate for NV is " << nv <<endl;
        
    }
    
    if (state == "washington")
    {
        cout <<"the tax rate for WA is " << wa <<endl;
    }
    return 0;
}

void addNumbers(double amount, double taxRate, double total)
{
    taxRate = (taxRate / 100);
    total = (amount + (amount * taxRate));
 }
*/
/*double addNumbers(double amount, double taxRate, double output)
{
    taxRate = (taxRate/100);
    output=(amount+(amount*taxRate));
    cout << (amount+(amount*taxRate)) << endl;
    return 0;
}*/
/*
void displayAllInfo(string s=" ", double amount=0, double taxRate=0, double total=0, double output=0)
{
    cout << "Enter state" <<endl;
    cin>>s;
    taxRate=GetTaxRate(s);
    addNumbers(amount=0, taxRate=0, total=0);
}

int main()
{
    displayAllInfo();
}
*/
