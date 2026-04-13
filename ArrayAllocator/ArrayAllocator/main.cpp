//
//  main.cpp
//  ArrayAllocator
//
//  Created by Kevin Tran on 12/5/18.
//  Copyright © 2018 Kevin Tran. All rights reserved.
//

/*
#include <iostream>
#include <string>
using namespace std;
int *CreateArray(int size)
{
    int *x;
    x = new int[size];
    return x;
}
void FillArray(int *z, int size)
{
    for (int i = 0; i < size; i++)
        z[i] = i;
}

int main()
{
    int *ptr;
    ptr = CreateArray(10);
    FillArray(ptr,10);
    for (int i = 0; i < 10; i++)
        cout << * (ptr+i) << endl;
    
    delete[] ptr;
}
*/

#include <iostream>
#include <string>
using namespace std;

//Create int pointer array that doubles the size of the array that is passed through the parameters of array and size
int *DoubleArray(int arr[], int size)
{
    //Maually creates a pointer and a new array of type int; brackets initialize all of the zeros for the rest of array
    int *x = new int[size * 2]{};
    //Copies elements of current to new array
    for(int a = 0; a < size ; a++)
    {
        x[a] = arr[a];
    }
    //Cancel the new that was used earlier
    delete[] x;
    //Returns the manually created array with the info of the original array
    return x;
}

int main()
{
    //Original Array
    int array[] = {1,2,3,4,5,6,7,8,9,10};
    //Points to the manually created array of size 10 * 2 in the DoubleArray to get the 20
    int *ptr = DoubleArray(array, 10);
    //Reads from array and prints the original contents of the array along with 0's in the place of 11-20 (places that exceed the size of the array (10) )
    for (int i = 0; i < 20; i++)
    {
        cout << * (ptr+i) << endl;
    }
}
