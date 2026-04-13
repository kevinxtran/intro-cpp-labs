//
//  main.cpp
//  Oct17
//
//  Created by Kevin Tran on 10/17/18.
//  Copyright © 2018 Kevin Tran. All rights reserved.
//

#include <iostream>
#include <string>
using namespace std;

void myFunc(int & a, int & b)
{
    a = a * 10;
    b = b * 10;
}

int main()
{
    int x = 10, y = 20;
    cout << "BEFORE: X = " << x << "  Y = " << y << endl;
    myFunc(x, y);
    cout << "AFTER: X = " << x << "  Y = " << y << endl;
}

