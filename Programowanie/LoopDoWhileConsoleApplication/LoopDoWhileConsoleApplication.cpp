// LoopDoWhileConsoleApplication.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

//Napisz program, który ma pobrać od użytkownika liczbę dodatnią. 
//Ponawiaj wczytywanie po podaniu zera lub liczby ujemnej.
void task1()
{
	int numberFromUser;
	/*
	std::cout << "Podaj liczbę dodatnią:\n";
	std::cin >> numberFromUser;
	if (numberFromUser <= 0)
	{
		std::cout << "Podaj liczbę dodatnią:\n";
		std::cin >> numberFromUser;
		if (numberFromUser <= 0)
		{
			std::cout << "Podaj liczbę dodatnią:\n";
			std::cin >> numberFromUser;
			if (numberFromUser <= 0)
			{
				std::cout << "Podaj liczbę dodatnią:\n";
				std::cin >> numberFromUser;
				if (numberFromUser <= 0)
				{
					std::cout << "Podaj liczbę dodatnią:\n";
					std::cin >> numberFromUser;
					//wklejamy całego If'a
				}
			}
		}
	}
	*/

	do
	{
		std::cout << "Podaj liczbę dodatnią:\n";
		std::cin >> numberFromUser;
	} while (numberFromUser <= 0);

	std::cout << "Liczba dodatnia pobrana od uzytkownika " << numberFromUser << "\n";
}

//Napisz program, który wylosuje liczbę a następnie uzytkownik będzie musiał ją zgadnąć.
void task2()
{
	int randomNumber;

	srand(time(NULL));

	randomNumber = rand() % 101;
	std::cout << randomNumber << "\n";



}

int main()
{
	setlocale(LC_CTYPE, "polish");

	task2();
}
