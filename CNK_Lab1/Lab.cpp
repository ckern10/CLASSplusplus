#include<iostream>

using namespace std;

int main()
{
	string firstName = "";
	string lastName = "";
	cout << "What is your first name?: ";
	cin >> firstName;
	cout << "What is your last name?: ";
	cin >> lastName;
	cout << "Welcome to C++ Programming, " << firstName << " " << lastName << "!";
	return 0;
}
