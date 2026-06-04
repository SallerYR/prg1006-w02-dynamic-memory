

#include <iostream>
#include <string>
#include <new>

using namespace std;


int main()
{
	cout << "Welcome to the shop!" << endl;
	 // set a hard limit of the number of items that a user can enter
	const int maximumItems = 10;

	// set space in memory for the users shopping list items
	string* shoppingList = new string[maximumItems];
	
	// keep track of how many items the user has entered
	int itemCount = 0;
	string userInput;

	// prompt the user to enter items for their shopping list
	while (itemCount < maximumItems)
	{
		cout << "Enter an item (or type 'done' to finish): ";
		getline(cin, userInput);

		if (userInput == "done")
		{
			break;
		}

		shoppingList[itemCount] = userInput;
		itemCount++;
	}

	// display the user's shopping list
	cout << "\nYour shopping list:" << endl;
	for (int i = 0; i < itemCount; i++)
	{
		// make sure to do "shoppiglist[i] + 1" to display the human friendly list starting at 1 instead of 0 
		cout << (i + 1) << ". " << shoppingList[i] << endl;
	}

	// free the dynamically allocated memory
	delete[] shoppingList;

	return 0;
} 