// LoopDoWhileConsoleApplication.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

/*
* **Wybór miesiąca**
  Program potrzebuje numeru miesiąca z zakresu od 1 do 12. Wczytaj numer i, jeśli jest poza tym zakresem, wyświetl komunikat oraz ponownie poproś o podanie wartości. Powtarzaj pytanie do uzyskania poprawnego numeru. Na końcu wyświetl zaakceptowany numer miesiąca.

* **Kod dostępu — trzy próby**
  Przyjmij, że poprawny kod dostępu to `4826`. Poproś użytkownika o podanie kodu. Jeżeli kod jest błędny, umożliwiaj kolejne próby, ale nie więcej niż trzy łącznie. Zakończ pytania natychmiast po podaniu poprawnego kodu. Wyświetl informację o przyznaniu dostępu albo wykorzystaniu wszystkich prób.

* **Rachunek za zakupy**
  Klient kupuje co najmniej jeden produkt. Wczytaj cenę jednej sztuki i liczbę kupowanych sztuk, a następnie dodaj koszt do rachunku. Po każdej pozycji zapytaj, czy klient chce dodać kolejny produkt: `1` oznacza tak, a `0` — nie. Na końcu wyświetl łączną kwotę do zapłaty. Przyjmij dodatnie ceny i liczby sztuk.

* **Najwyższa zmierzona temperatura**
  Wczytaj pierwszy pomiar temperatury. Po każdym pomiarze zapytaj, czy użytkownik chce podać następny: `1` oznacza tak, a `0` — nie. Po zakończeniu wyświetl najwyższą podaną temperaturę oraz liczbę pomiarów. Temperatury mogą być dodatnie, ujemne lub równe zero.

* **Oszczędzanie na zakup**
  Wczytaj dodatnią cenę przedmiotu, na który użytkownik odkłada pieniądze. Początkowo nie ma żadnych oszczędności. Wczytuj kolejne dodatnie wpłaty i po każdej wyświetl zgromadzoną kwotę. Zakończ przyjmowanie wpłat, gdy oszczędności wystarczą na zakup. Wyświetl liczbę wpłat oraz kwotę, która pozostanie po zakupie.

* **Rzuty kostką przed rozpoczęciem gry**
  W pewnej grze gracz może rozpocząć ruch dopiero po wyrzuceniu szóstki. Symuluj kolejne rzuty kostką, losując liczby od 1 do 6. Wyświetl wynik każdego rzutu. Zakończ losowanie po pierwszej szóstce i podaj, ile rzutów wykonano.

* **Przelicznik jednostek z menu**
  Wyświetl menu: `1` — metry na centymetry, `2` — centymetry na metry, `0` — zakończenie programu. Wczytaj wybór użytkownika. Dla opcji `1` lub `2` wczytaj długość, wykonaj przeliczenie i wyświetl wynik wraz z jednostką. Dla nieznanej opcji wyświetl komunikat o błędnym wyborze. Po obsłużeniu opcji ponownie wyświetl menu, chyba że użytkownik wybrał zakończenie. Do obsługi wyboru wykorzystaj `switch`.
*/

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
