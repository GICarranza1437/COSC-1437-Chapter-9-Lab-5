/*
* Programmer   : Gabriel Carranza
* Date         : October 1st, 2025
* Course: COSC-1437.86006 - Programming Fundamentals II +
* Chapter 9 Individual Lab 5
* Program Challenge : Array Allocator
* Description  : Write a function that dynamically allocate an array of integers. The function should accept an integer argument indicating the number of elements to allocate. 
The function should return a pointer to the array.

*/
#include <iostream>
#include <iomanip>
#include <random>
using namespace std;

//Function for amount of dollar bills
int *numberOfDollarBills(int);

int main()
{
	int* numbers; // Holds total number of dollar bills to count

	//Dynamically allocate an array of random amount of dollar bills
	numbers = numberOfDollarBills(8);

	cout << "The random amount of dollar bills dynamically allocated to an array of 8 is: " << endl;

	for (int count = 0; count < 8; count++)
		cout << numbers[count] << endl;

	delete[] numbers;
	numbers = nullptr;
	return 0;
}

int* numberOfDollarBills(int bills)
{
	const int MIN = 0;  //Minimum number of dollar bills
	const int MAX = 50; // Maximum number of dollar bills
	int* billArr = nullptr; //Array to hold number of dollar bills

	// Random number engine and distribution object 
	random_device engine;
	uniform_int_distribution<int> randomBills(MIN, MAX);

	//Check if number of bills is zero or negative
	if (bills <= 0)
		return nullptr;

	// Dynamically allocate bill array
	billArr = new int[bills];

	//Fill array with random number of dollar bills
	for (int count = 0; count < bills; count++)
		billArr[count] = randomBills(engine);

	//Return pointer to array
	return billArr;
}