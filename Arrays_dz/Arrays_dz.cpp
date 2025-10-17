#include <iostream>
#include <Windows.h>
#include <cstdlib>
#include <ctime>
using namespace std;

int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	srand(time(0));


	//Частина 1
	//1
	const int SIZE = 12;
	int arr[SIZE];

	for (size_t i = 0; i < SIZE; i++)
	{
		arr[i] = rand() % SIZE + 1;
	}

	int minNum = arr[0], maxNum = arr[0], sumNum = 0;
	double avg;
	for (size_t i = 0; i < SIZE; i++)
	{
		if (arr[i] < minNum)
		{
			minNum = arr[i];
		}
		if (arr[i] > maxNum)
		{
			maxNum = arr[i];
		}
		sumNum += arr[i];
	}
	avg = (double)sumNum / SIZE;
	cout << "Найбійше число це: " << maxNum << "найменше:" << minNum << "середнє арефметичне" << avg;

	//2
    string mounths[SIZE] = {
        "Січень", "Лютий", "Березень", "Квітень", "Травень", "Червень",
        "Липень", "Серпень", "Вересень", "Жовтень", "Листопад", "Грудень"
    };

    double profit[SIZE];

    for (size_t i = 0; i < SIZE; i++)
    {
        cout << "Введіть прибуток за " << mounths[i] << ": ";
        cin >> profit[i];
    }

    int start, end;
    cout << "\nВведіть початковий місяць (1-12): ";
    cin >> start;
    cout << "Введіть кінцевий місяць (1-12): ";
    cin >> end;

    if (start < 1 || end > 12 || start > end)
    {
        cout << "Неправильний діапазон!" << endl;
        return 0;
    }

    double minNum = profit[start - 1], maxNum = profit[start - 1];
    int minMonth = start - 1, maxMonth = start - 1;

    for (size_t i = start - 1; i < end; i++)
    {
        if (profit[i] < minNum)
        {
            minNum = profit[i];
            minMonth = i;
        }
        if (profit[i] > maxNum)
        {
            maxNum = profit[i];
            maxMonth = i;
        }
    }

    cout << "\nУ вибраному діапазоні (" << mounths[start - 1] << " - " << mounths[end - 1] << "):\n";
    cout << "Найменший прибуток: " << minNum << " (" << mounths[minMonth] << ")\n";
    cout << "Найбільший прибуток: " << maxNum << " (" << mounths[maxMonth] << ")\n";

    //3
	int N;
	cout << "Введіть кількість елементів масиву: ";
	cin >> N;

	double arr[SIZE];

	for (int i = 0; i < N; i++)
	{
		arr[i] = (rand() % 2001 - 1000) / 100.0;
		cout << arr[i] << "\t";
	}
	cout << endl;

	double sumNeg = 0;
	for (int i = 0; i < N; i++)
		if (arr[i] < 0)
			sumNeg += arr[i];

	int minIndex = 0, maxIndex = 0;
	for (int i = 1; i < N; i++)
	{
		if (arr[i] < arr[minIndex]) minIndex = i;
		if (arr[i] > arr[maxIndex]) maxIndex = i;
	}

	double prodBetween = 1;
	int start = minIndex;
	int end = maxIndex;
	if (minIndex > maxIndex)
	{
		start = maxIndex;
		end = minIndex;
	}

	for (int i = start + 1; i < end; i++)
		prodBetween *= arr[i];

	double prodEven = 1;
	for (int i = 0; i < N; i += 2)
		prodEven *= arr[i];

	int firstNeg = -1, lastNeg = -1;
	for (int i = 0; i < N; i++)
	{
		if (arr[i] < 0)
		{
			if (firstNeg == -1) firstNeg = i;
			lastNeg = i;
		}
	}

	double sumBetweenNeg = 0;
	if (firstNeg != -1 && lastNeg != -1 && firstNeg < lastNeg)
	{
		for (int i = firstNeg + 1; i < lastNeg; i++)
			sumBetweenNeg += arr[i];
	}

	cout << "\n==============================\n";
	cout << "Сума від’ємних елементів: " << sumNeg << endl;
	cout << "Добуток елементів між min і max: " << prodBetween << endl;
	cout << "Добуток елементів з парними номерами: " << prodEven << endl;
	cout << "Сума між першим і останнім від’ємними: " << sumBetweenNeg << endl;
	cout << "==============================\n";
}