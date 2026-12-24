#include <iostream>

using namespace std;

int main()
{
	int Money[4][4] = {
		{1,	2,	3,	4},
		{5,	6,	7,	8},
		{9,	10,	11,	12},
		{13,14,	15,	16}
	};

    int* MoneyPtr[4] = {
        Money[0],
        Money[1],
        Money[2],
        Money[3]
    };

    int** MoneyPP = MoneyPtr;

    cout << **MoneyPP << endl;              // 1
    cout << *(*MoneyPP + 3) << endl;        // 4
    cout << *(*(MoneyPP + 1) + 2) << endl;  // 7
    cout << *(*(MoneyPP + 3) + 3) << endl;  // 16

    
    // 배열 포인터
    int (*MoneyArrPtr)[4] = Money;
    cout << MoneyArrPtr[1][2] << endl; // 7

    return 0;
}