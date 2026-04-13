#include <iostream>
#include <string>
#include <array>
using namespace std;

void main()
{
	//Initializes the cost, price and name array, done boolean variable, total, as well as n.
	double cost = 1;
	double price[10];
	string name[10];
	bool done = false;
	double total = 0;
	int n = 0;

	//Asks the user to enter the items they bought & its' price.
	cout << "Please enter the item name and the price of the items you have purchased: " << endl;

	//While loop with boolean variable in which while done has not been entered, the loop will continue.
	while (done == false)
	{
		cout << "Please enter the item name: " << endl;
		cin >> name[n];
		//If done was entered, the loop will end.
		if (name[n] == "done")
		{
			done = true;
		}
		//Else if done was not entered, the loop will continue and ask for the price of the item.
		else
		{
			cout << "Please enter in the price of the item: " << endl;
			cin >> cost;
			//Stores the cost of the item and adds the price to the total.
			price[n] = cost;
			total += price[n];
		}
		//Adds 1 more counter.
		n++;
	}

	cout << "*********************************" << endl;
	cout << "Item:          Price:" << endl;
	//Prints the Item, the Price, and the Total.
	for (int i = 0; i < n - 1; i++)
	{
		cout << name[i] << "          " << price[i] << endl;
	}
	cout << "---------------------------------" << endl;
	cout << "Total:          " << total << endl;
	system("pause");
}