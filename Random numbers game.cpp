// Random numbers game.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <random>
#include <string>
using namespace std;

int main()
{
	int Guess;
	int count = 0;
	cout << "Welcome to the Random Numbers Game!" << endl;
	cout << "You will try to guess the randomly generated number between 1 and 100." << endl;
	random_device engine;
	uniform_int_distribution<int> num(1, 100);
	int randomNumber = num(engine);
	cout << "Enter your first guess: " << endl;
	cin >> Guess;
	while (Guess != randomNumber)
	{

		if (Guess < randomNumber)
		{
			cout << "Too low, try again" << endl;
			cin >> Guess;
			count++;
		}
		if (Guess > randomNumber)
		{
			cout << "Too high, try again." << endl;
			cin >> Guess;
			count++;
		
		}
		
	}
		
	cout << "Correct! It took "<< count << " tries. Good Game!" << endl;
	return 0;
}
