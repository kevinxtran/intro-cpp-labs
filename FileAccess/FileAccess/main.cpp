//
//  main.cpp
//  FileAccess
//
//  Created by Kevin Tran on 10/2/18.
//  Copyright © 2018 Kevin Tran. All rights reserved.
//

#include <iostream>
#include <string>
#include <fstream>
using namespace std;
int main()
{
    //Initializes variables of salary, name, and tax.
    double salary;
    string name;
    int tax=0;
    
    //Declares Input stream.
    ifstream inData;
    
    //Declares Output stream.
    ofstream outData;
    
    //Links the inData variable to the file "Input.txt"
    inData.open ("Input.txt");
    inData >> name;
    inData >> salary;
    inData.close();
    
    
    //Statement with If and Else if in which if the salary was more than 100000, the tax would be 50%.
    if (salary>100000)
    {
        tax=(salary*.50);
    }
    
    //Salary range from 40001 to 100000 would result in 20% tax.
    else if ((salary>=40000)&&(salary<=100000))
    {
        tax=(salary*.20);
    }
    
    //Salary of less than 40000 would result in 10% tax.
    if(salary<=40000)
    {
        tax=(salary*.10);
    }
    cout<<tax;
    
    //Links the outData variable to the file "Output.txt"
    outData.open("Output.txt");
    
    //Tells the user how much their salary is and how much tax they have to pay based off of their salary.
    outData<<name<<", of the $"<<salary<<" you make, you have to pay $"<<tax<<"."<<endl;
    outData.close();
    
    return 0;
}
