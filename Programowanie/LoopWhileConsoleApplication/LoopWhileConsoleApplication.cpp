// LoopWhileConsoleApplication.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

/*
* **Obliczanie potęgi**
  Wczytaj dodatnią całkowitą podstawę oraz nieujemny całkowity wykładnik. Oblicz potęgę przez wielokrotne mnożenie, bez korzystania z funkcji `pow`. Pamiętaj, że dla wykładnika równego zero wynik wynosi 1.

* **Obliczanie silni**
  Wczytaj nieujemną liczbę całkowitą i oblicz jej silnię. Silnia liczby dodatniej jest iloczynem kolejnych liczb od 1 do tej liczby, np. `4! = 1 · 2 · 3 · 4 = 24`. Przyjmij, że `0! = 1`.

* **Zakup biletów z ograniczonego budżetu**
  Wczytaj nieujemną kwotę przeznaczoną na bilety oraz dodatnią cenę jednego biletu. Kwoty podawane są w pełnych złotych. Oblicz, ile biletów można kupić i ile pieniędzy pozostanie. Symuluj kupowanie po jednym bilecie — w każdym obiegu pętli odejmuj jego cenę od pozostałej kwoty. Nie korzystaj z dzielenia ani operatora reszty z dzielenia.

* **Oszczędzanie na rower**
  Wczytaj cenę roweru, aktualną kwotę oszczędności oraz dodatnią kwotę odkładaną na koniec każdego miesiąca. Oblicz, po ilu miesiącach oszczędności wystarczą na zakup, oraz wyświetl zgromadzoną wtedy kwotę. Jeśli użytkownik już ma wystarczające oszczędności, wynikiem powinno być zero miesięcy. Przyjmij stałą cenę roweru i brak odsetek.

* **Największa cyfra liczby**
  Wczytaj nieujemną liczbę całkowitą. Wyznacz największą cyfrę występującą w jej zapisie dziesiętnym, np. dla `5072` wynikiem jest `7`. Wykorzystaj dzielenie całkowite i resztę z dzielenia przez 10. Dla liczby zero wynikiem powinno być zero.

* **Sprawdzanie liczby pierwszej**
  Wczytaj liczbę całkowitą większą od 1. Sprawdź, czy jest liczbą pierwszą, czyli ma dokładnie dwa dodatnie dzielniki: 1 oraz samą siebie. Sprawdzaj kolejnych kandydatów na dzielnik, zaczynając od 2. Zakończ poszukiwanie natychmiast po znalezieniu dzielnika. Nie sprawdzaj kandydatów, których kwadrat jest większy od badanej liczby. Wyświetl informację, czy liczba jest pierwsza.
*
*/

#include <iostream>

//Napisz program, który policzy sumę cyfr podanej przez użytkownika liczby.
void task1()
{
	int number;
	std::cout << "Podaj liczbę\n";
	std::cin >> number;

	int rest;
	int sum = 0;

	/*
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
				if (number != 0)
				{
					rest = number % 10;
					sum = sum + rest;
					number = number / 10;
					//if
				}
			}
		}
	}
	*/

	/*
	if (number != 0)
	{
		do
		{
			rest = number % 10;
			//sum = sum + rest;
			sum += rest;
			//number = number / 10;
			number /= 10;
		} while (number != 0);
	}
	*/

	while (number != 0)
	{
		rest = number % 10;
		sum = sum + rest;
		number = number / 10;
	}

	std::cout << "Suma cyfr: " << sum << "\n";
}

//Napisz program, który policzy NWD dwóch liczb.
//Przyjmujemy liczby dodatnie.
void task2()
{
	int firstNumber, secondNumber;
	std::cout << "Podaj pierwszą liczbę\n";
	std::cin >> firstNumber;
	std::cout << "Podaj drugą liczbę\n";
	std::cin >> secondNumber;


	int nwd;

	//wersja 1
	/*
	if (firstNumber < secondNumber)
		nwd = firstNumber;
	else
		nwd = secondNumber;
	*/

	nwd = (firstNumber < secondNumber) ? firstNumber : secondNumber;

	while (firstNumber % nwd != 0
		|| secondNumber % nwd != 0)
	{
		nwd--;
	}

	std::cout << "NWD = " << nwd << "\n";

	//wersja 2
	// NWD(a, b) = a				jeśli b = 0
	// NWD(a, b) = NWD(b, a % b)    jeśli b != 0
	int a = firstNumber, b = secondNumber;
	while (b != 0)
	{
		int tmpA = a;
		a = b;
		b = tmpA % b;
	}
	nwd = a;
	std::cout << "NWD = " << nwd << "\n";

}

int main()
{
	setlocale(LC_CTYPE, "polish");

	task2();
}

