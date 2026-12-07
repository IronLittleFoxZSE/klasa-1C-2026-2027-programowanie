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
	const int LOWER_RANGE = 1;
	const int UPPER_RANGE = 100;
	int randomNumber;

	srand(time(NULL));

	randomNumber = rand() % (UPPER_RANGE - LOWER_RANGE + 1) + LOWER_RANGE;
	//std::cout << randomNumber << "\n";

	int numberFromUser;

	/*
	std::cout << "Podaj liczbę:\n";
	std::cin >> numberFromUser;
	if (numberFromUser != randomNumber)
	{
		std::cout << "Podaj liczbę:\n";
		std::cin >> numberFromUser;
		if (numberFromUser != randomNumber)
		{
			std::cout << "Podaj liczbę:\n";
			std::cin >> numberFromUser;
			if (numberFromUser != randomNumber)
			{
				std::cout << "Podaj liczbę:\n";
				std::cin >> numberFromUser;
				//if
			}
		}
	}

	*/

	do
	{
		std::cout << "Podaj liczbę:\n";
		std::cin >> numberFromUser;
		if (numberFromUser > randomNumber)
			std::cout << "Za duża liczba\n";
		if (numberFromUser < randomNumber)
			std::cout << "Za mała liczba\n";
	} while (numberFromUser != randomNumber);


	std::cout << "Gratulacje!!!!\n";
}

//Napisz program wyświetlający liczby całkowite z przedziału <1,x>.
//Gdzie x podaje użytkownik.
void task3()
{
	//std::cout << "1, 2, 3, 4, 5, 6 \n";
	unsigned long long upperRange;
	std::cout << "Podaj górny zakres większy bądź równy 1\n";
	std::cin >> upperRange;

	/*
	std::cout << "1, ";
	if (upperRange > 1)
	{
		std::cout << "2, ";
		if (upperRange > 2)
		{
			std::cout << "3, ";
			if (upperRange > 3)
			{
				std::cout << "4, ";
				//..
			}
		}
	}
	*/

	unsigned long long counter = 0;

	/*
	counter = counter + 1;
	std::cout << counter << ", ";
	if (upperRange > counter)
	{
		counter = counter + 1;
		std::cout << counter << ", ";
		if (upperRange > counter)
		{
			counter = counter + 1;
			std::cout << counter << ", ";
			if (upperRange > counter)
			{
				counter = counter + 1;
				std::cout << counter << ", ";
				//..
			}
		}
	}
	*/

	do
	{
		//counter = counter + 1;
		//counter += 1;
		counter++;   //couner--;    ++counter;  --counter;

		std::cout << counter << ", ";
	} while (upperRange > counter);
}

//Napisz program, który policzy sumę cyfr podanej przez użytkownika liczby.
void task4()
{
	int number;
	std::cout << "Podaj liczbę\n";
	std::cin >> number;

	int rest;
	int sum = 0;

	/*
	rest = number % 10;
	sum = sum + rest;
	number = number / 10;
	if (number != 0)
	{
		rest = number % 10;
		sum = sum + rest;
		number = number / 10;
		if (number != 0)
		{
			rest = number % 10;
			sum = sum + rest;
			number = number / 10;
			if (number != 0)
			{
				rest = number % 10;
				sum = sum + rest;
				number = number / 10;
				//if
			}
		}
	}
	*/

	do
	{
		rest = number % 10;
		//sum = sum + rest;
		sum += rest;
		//number = number / 10;
		number /= 10;
	} while (number != 0);

	std::cout << "Suma cyfr: " << sum << "\n";

}

//* Poproś użytkownika o podawanie liczb, aż wprowadzi zero. 
//Oblicz sumę oraz średnią arytmetyczną wprowadzonych liczb.
void task5()
{
	int number;
	int sum = 0;
	int numberOfNumbers = 0;

	/*
	std::cout << "Podaj liczbę:\n";
	std::cin >> number;
	sum = sum + number;
	numberOfNumbers++;
	if (number != 0)
	{
		std::cout << "Podaj liczbę:\n";
		std::cin >> number;
		sum = sum + number;
		numberOfNumbers++;
		if (number != 0) 
		{
			std::cout << "Podaj liczbę:\n";
			std::cin >> number;
			sum = sum + number;
			numberOfNumbers++;
			//if
		}
	}
	*/

	do
	{
		std::cout << "Podaj liczbę:\n";
		std::cin >> number;
		sum = sum + number;
		numberOfNumbers++;
	} while (number != 0);

	std::cout << "Suma liczb wynosi " << sum << "\n";
	double avg = sum * 1.0 / numberOfNumbers;
	std::cout << "Średnia " << avg << "\n";
}

int main()
{
	setlocale(LC_CTYPE, "polish");

	task5();
}
