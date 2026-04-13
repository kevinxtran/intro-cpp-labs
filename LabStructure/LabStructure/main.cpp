//
//  main.cpp
//  LabStructure
//
//  Created by Kevin Tran on 11/19/18.
//  Copyright © 2018 Kevin Tran. All rights reserved.
//

/*
#include <iostream>
#include <string>
using namespace std;

//JAN 2 5 6

struct month
{
    char name[4]; //slash 0
    double totalRain;
    double high;
    double low;
    double averagehighlow;
};

int main()
{
    month year[12];
    month Y;
    Y.name[0]='A';
    Y.name[1]='B';
    Y.name[2]='C';
    Y.name[3]='D';
    
    year[0].name='A';
    year[0].totalRain=25;
    year[0].high=2;
    year[0].low=5;
    year[0].averagehighlow=1;
    
    for(int i=0;i<12;i++)
    {
        cout<<year[i].name<<year[i].high<<endl;
    }
*/
    
    //CAN LOOP EACH OF THESE LINES TO DO 12 TIMES
    
    //Divide and do each part one by one first to check
    
    //month Year [12]; //declare year of 12 months
    //ReadData(Year); //this affect year
    //CalculateAverage(Year);
    //for(int i=0;i<12;i++)
    //{
        //cout<<Year[i].name<<Year[i].high<<endl;
        
    //}
    //DisplayData(year//ARRAY OF STRUCT);
    //DisplayHighestMonthinTheYear(year);
    //DisplayLowestMonthinTheYear(year);
//}



/*
//COUNTER FOR THE FINAL
#include <iostream>
#include <string>
using namespace std;

int main()
{
    //each time button is pressed, the step will increase by one
    int step=0;
    string button = " ";
    
    do
    {
        step++;
        cout << "Press Button (Replace with on click) : ";
        cin >> button;
        if (step < 5)
            cout << "You have " << step << " steps."<<endl;
        else
            cout << "You've lost"<<endl;
    } while (step!= 5);
    
    cout << "It took " << step << " steps." << endl;
}
*/


//Kevin Tran
#include<iostream>
#include<string>
#include <fstream>
#include <array>

using namespace std;

struct year
{
    char month[4];
    double totalRainfall;
    double highT;
    double lowT;
    double avgT;
};

void inputFile(year data[])
{
    year months[12];
    double tot=0, highest=0, lowest=0, avg=0;
    int highm=0, lowm=0;
    string name[12]= {"Jan", "Feb", "Mar", "Apr", "May", "June", "July", "Aug", "Sept", "Oct", "Nov", "Dec"};
    //Declares Input stream.
    ifstream inData;
    
    //Links the inData variable to the file "Weather.txt"
    inData.open ("Weather.txt");
    for(int x=0; x<12; x++)
    {
        cout<<"Total rainfall for month "<<name[x]<<": "<< endl;
        inData >> months[x].totalRainfall;
        {
            do
            {
                cout<<"High temperature: "<< endl;
                inData >> months[x].highT;
            }
            while (months[x].highT < -100 || months[x].highT > 140);
        }
        
        {
            do
            {
                cout<<"Low temperature: "<< endl;
                inData >> months[x].lowT;
            }
            while (months[x].lowT < -100 || months[x].lowT > 140);
        }
        inData.close();
    }
    
    for (int x=0; x<12; x++)
    {
        tot+=months[x].totalRainfall;
        months[x].avgT= (months[x].highT + months[x].lowT)/2.0;
    }
    
    highest=months[0].highT;
    lowest=months[0].lowT;
    
    for(int x=0; x<12; x++)
    {
        if(months[x].highT>highest)
        {
            highest=months[x].highT;
        }
        else if(months[x].lowT<lowest)
        {
            lowest=months[x].lowT;
        }
    }
    
    avg=0.0;
    
    for(int x=0; x<12; x++)
    {
        avg=avg+months[x].avgT;
    }
    
    //Display the calculated data.
    cout<<"Average monthly rainfall: "<<tot/12.0<<endl;
    cout<<"Total monthly rainfall: "<<tot<<endl;
    cout<<"Highest rainfall in "<<name[highm]<<" is: "<<highest<<endl;
    cout<<"Lowest rainfall in "<<name[lowm]<<" is: "<<lowest<<endl;
    cout<<"Average of average temperatures is: "<<avg/12.0<<endl;
    
}

int main()
{
    year data[12];
    ifstream inData;
    inputFile(data);
    
}
