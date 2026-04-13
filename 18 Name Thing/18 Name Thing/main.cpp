//
//  main.cpp
//  18 Name Thing
//
//  Created by Kevin Tran on 10/15/18.
//  Copyright © 2018 Kevin Tran. All rights reserved.
//

//Kevin Tran
#include <iostream>
#include <string>

using namespace std;
void DisplayTab(int num)
{
    cout<<"********************"<<endl;
    
    //For loop from one to ten that adds one each time
    for(int x=1;x<=10;x++)
    {
        cout<<"**    "<<x<<"*"<<num<<"="<<x*num<<"     **"<<endl;
    }
    cout<<"********************"<<endl;
}

int main()
{
    //Initializes variable y
    int y;
    
    //Asks the User to enter a number
    cout << "Please enter a number: " ;
    cin >> y;
    
    //Displays Multiplication Table
    DisplayTab(y);
}

/*
 void Add(int num)
 {
 cout<<"******************"<<endl;
 cout<<"**    "<<1<<"*"<<num<<"="<<1*num<<"     **"<<endl;
 cout<<"**    "<<2<<"*"<<num<<"="<<2*num<<"    **"<<endl;
 cout<<"**    "<<3<<"*"<<num<<"="<<3*num<<"    **"<<endl;
 cout<<"**    "<<4<<"*"<<num<<"="<<4*num<<"    **"<<endl;
 cout<<"**    "<<5<<"*"<<num<<"="<<5*num<<"    **"<<endl;
 cout<<"**    "<<6<<"*"<<num<<"="<<6*num<<"    **"<<endl;
 cout<<"**    "<<7<<"*"<<num<<"="<<7*num<<"    **"<<endl;
 cout<<"**    "<<8<<"*"<<num<<"="<<8*num<<"    **"<<endl;
 cout<<"**    "<<9<<"*"<<num<<"="<<9*num<<"    **"<<endl;
 cout<<"**    "<<10<<"*"<<num<<"="<<10*num<<"   **"<<endl;
 cout<<"******************"<<endl;
 }
 
 int main()
 {
 Add(5);
 return 0;
 }
 */
