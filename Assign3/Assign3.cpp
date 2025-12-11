// Assign3.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

// Function prototypes could go here
void printHeader();
void normalCheck(int populations[], string name[], int size);
void announcePrank();
void octopusPrank(int* populatons, int size);
void fixData(int* populations, int size);

int main()
{
	// array for animals/ food names and populations
	string names[] = { "Octopuses", "Fish" , "Crabs" };

	int populations[] = { 4, 20, 15 };
	// size of the arrays. declare here so we can irridicating through the arrays easily in functions
	int size = 3;

	// call function to print header
	printHeader();

	cout << "Original Population Data:" << '\n';

	// print original data before prank 
	for (int i = 0; i < size; i++) {
		cout << names[i] << ": " << populations[i] << '\n';
		cout << '\n';
	}

	// normal check (pass array by value with pointer)
	cout << "Performing normal population check..." << '\n';
	normalCheck(populations, names, size);
	cout << '\n';

	// announce prank
	announcePrank();

	// octopus prank (pass array by reference with pointer)
	octopusPrank(populations, size);

	cout << "Population Data After Prank:" << '\n';

	// print data after prank
	for (int i = 0; i < size; i++) {
		cout << names[i] << ": " << populations[i] << '\n';
		cout << '\n';
	} 

	// fix data 
	cout << "Fixing population data..." << '\n';

	//call fix data function
	fixData(populations, size);

	cout << "Corrected Population Data:" << '\n';

	// print corrected data after fix
	for (int i = 0; i < size; i++) {
		cout << names[i] << ": " << populations[i] << '\n';
		cout << '\n';
	}

	cout << " The octopuses grumble in defeat! No more pranks .... today" << '\n';

	return 0;
}

// Function definitions go here

// function for header
void printHeader() {
	cout << "*******************************" << '\n';
	cout << "*    WELCOME TO OCEAN PARK    *" << '\n';
	cout << "*  Population Management App  *" << '\n';
	cout << "*******************************" << '\n';

	cout << "Beware of mischievous octopuses causing chaos!" << '\n';
}

// function for normal check. prints the population without changing them
void normalCheck(int populations[], string names[], int size)
{
	for (int i = 0; i < size; i++)
		cout << names[i] << ": " << populations[i] << '\n';
}

// funny announcement
void announcePrank() {
	cout << "!! ALERT: The octopuses are up to mischief !!" << '\n';;
	cout << "They are swapping the octopuses and fish counts to look hungry!" << '\n';
}

// Octopus prank: swaps octopuses and fish
void octopusPrank(int* populations, int size) {
	// ensure we have at least 2 elements 
	if (size >= 2) 
	{ 
		// octopuses, store in temp
		int temp = populations[0]; 
		// fish take octopus value
		populations[0] = populations[1];
		// complete the swap, put temp value into fish
		populations[1] = temp;
	}
	cout << "Octopuses have successfully swapped themselves with the fish!" << '\n';
}

// Fix the populations (using references via pointers)
void fixData(int* populations, int size) {
	if (size >= 2) 
	{
		// octopuses
		populations[0] = 4;  
		// fish
		populations[1] = 20; 
	}
	// crabs remain unchanged
	cout << "Restoring correct populations and locking them" << '\n';
}

