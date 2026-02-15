#include <iostream>

void primeNumberEvaluation(int x)
{
    if (x == 2 || x == 3 || x == 5 || x == 7)
        std::cout << "es primo";
    else
        std::cout << "no es primo";
}

int main()
{
    int number{};
    std::cout << "Enter a number from 0 to 9: ";
    std::cin >> number;

    primeNumberEvaluation(number);

    return 0;
}