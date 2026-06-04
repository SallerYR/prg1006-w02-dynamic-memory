

#include <iostream>
#include <string>


using namespace std;

// Activity 2 - Dynamically Allocating Memory
int main()
{
	string* hero = new string[1];

	cout << "Enter the name of your hero: ";
	getline(cin, *hero);

	cout << "Your hero is: " << *hero << endl;

	delete[] hero;	

	return 0;
} 