//
//  main.cpp
//  Lab: Struct
//
//  Created by Kevin Tran on 11/5/18.
//  Copyright © 2018 Kevin Tran. All rights reserved.
//

//Kevin Tran
#include <iostream>
#include <string>

using namespace std;

//Struct for the Quarter sale as well as initialization of variables of the sales[4] array, total, average.
struct Quarter
{
    double sales[4], ttl = 0, avg;
};

int main()
{
    //Initialization of the NESW[4] array
    Quarter NESW[4];
    double sales[4]={ -1, -1, -1, -1};
    string div[]={"North", "East", "South", "West"};
    //For loop to ask the User to enter information about the division 4 times.
    for (int t = 1; t <= 4; t++)
    {
        cout << div[t-1] << " Division: " << endl;
        //For loop to ask the User to enter the quarterly sales 4 times.
        for (int i = 1; i <= 4; i++)
        {
            {
                //Do while loop in which if the sales are negative, the loop will repeat; if positive, the loop will end and continue the program.
                do
                {
                    cout << "Enter Quarter "<< i << " sales: $";
                    cin >> sales[i-1];
                }
                while (sales[i-1] < 0);
            }
            NESW[t-1].sales[i-1] = sales[i-1];
            //Equation to determine the total annual sales.
            NESW[t-1].ttl = NESW[t-1].ttl + NESW[t-1].sales[i-1];
        }
        //Equation to determine the average quarterly sales.
        NESW[t-1].avg = NESW[t-1].ttl / 4.0;
    }
    
    cout<<endl<<endl<<"===================FINAL OUTPUT==================="<<endl<<endl;
    
    //For loop that displays the North, South, East, and West Divisions that were entered with the 1st, 2nd, 3rd, 4th quarter sales, as well as total annual sales, and average quarterly sales.
    for (int r = 1; r <= 4; r++)
    {
        cout <<  div[r-1] << " Division: "<< endl;
        for (int i = 1; i <= 4; i++)
        {
            cout << "Quarter " << i << " Sales: $" << NESW[r-1].sales[i-1] << endl;
        }
        cout << "Total Annual Sales: $" << NESW[r-1].ttl << endl;
        cout << "Average Quarterly Sales: $" << NESW[r-1].avg << endl;
    }
}



/*
 #include <iostream>
 using namespace std;
 
 //Structs for the Employee as well as initialization of variables of the quarters & division string.
 struct Employee
 {
 double first, second, third, fourth;
 string div;
 };
 
 void DisplayEmployeeInfo(Employee E)
 {
 //Equations to determine the total annual sales and average quarterly sales.
 double ttl = E.first + E.second + E.third + E.fourth;
 double avg = ttl / 4.0;
 //Displays the North, South, East, and West Divisions that are entered with the 1st, 2nd, 3rd, 4th quarter sales, as well as total annual sales, and average quarterly sales.
 cout << "First-Quarter Sales: $" << E.first << endl;
 cout << "Second-Quarter Sales: $" << E.second << endl;
 cout << "Third-Quarter Sales: $" << E.third << endl;
 cout << "Fourth-Quarter Sales: $" << E.fourth << endl;
 cout << "Total Annual Sales: $" << ttl << endl;
 cout << "Average Quarterly Sales: $" << avg << endl;
 }
 
 void ReadEmployeeInformation(Employee * E)
 {
 //Asks the User to enter in division name.
 cout << "Enter Division name:" << endl;
 cin >> E -> div;
 
 //Do while loop in which if the sales are negative, the loop will repeat; if positive, the loop will end and continue the program.
 do
 {
 cout << "Enter First-Quarter Sales: " << endl;
 cin >> E -> first;
 } while (E -> first < 0);
 
 do
 {
 cout << "Enter Second-Quarter Sales: " << endl;
 cin >> E -> second;
 } while (E -> second < 0);
 
 do
 {
 cout << "Enter Third-Quarter Sales: " << endl;
 cin >> E -> third;
 } while (E -> third < 0);
 
 do
 {
 cout << "Enter Fourth-Quarter Sales: " << endl;
 cin >> E -> fourth;
 } while (E -> fourth < 0);
 }
 
 //Function that prints the Division information.
 int main()
 {
 //Declares Employee variable.
 Employee E1;
 
 //For loop to run the function 4 times.
 for(int x=1; x<=4; x++)
 {
 //Reads and prints the Information.
 ReadEmployeeInformation(&E1);
 DisplayEmployeeInfo(E1);
 }
 return 0;
 }
 */



/*
 #include <iostream>
 using namespace std;
 
 //Structs for the Employee as well as initialization of variables of the quarters & division string.
 struct EmployeeInput
 {
 double sales[4];
 double ttl = 0;
 double avg = ttl / 4.0;
 string div;
 };
 
 int Stuff()
 {
 double sales[4]={-1,-1,-1,-1};
 string div[4]={"North","South","East","West"};
 }
 
 void DisplayEmployeeInputInfo(EmployeeInput E)
 {
 //Equations to determine the total annual sales and average quarterly sales.
 double ttl = E.sales[i];
 double avg = ttl / 4.0;
 //Displays the North, South, East, and West Divisions that are entered with the 1st, 2nd, 3rd, 4th quarter sales, as well as total annual sales, and average quarterly sales.
 
 }
 
 void ReadEmployeeInputInformation(EmployeeInput * E)
 {
 //Asks the User to enter in division name.
 cout << "Enter Division name:" << endl;
 cin >> E -> div;
 
 //Do while loop in which if the sales are negative, the loop will repeat; if positive, the loop will end and continue the program.
 for (int s=1; s < 4; s++)
 {
 do
 {
 int i=0;
 cout << "Enter Quarter Sales: " << endl;
 cin >> E -> sales[i];
 } while (E -> sales[i] < 0);
 }
 }
 
 //Function that prints the Division information.
 int main()
 {
 //Declares Employee variable.
 EmployeeInput E1;
 
 //For loop to run the function 4 times.
 for(int x=1; x<=4; x++)
 {
 //Reads and prints the Information.
 ReadEmployeeInputInformation(&E1);
 DisplayEmployeeInputInfo(E1);
 }
 return 0;
 }
 
 */
