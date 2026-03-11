#include <iostream>

static int calculate(int& x, int& y, char& op) {
    switch (op) {
    case '1':
    case '+':
        return x + y;
        break;
    case '2':
    case '-':
        return x - y;
        break;
    case '3':
    case '*':
        return x * y;
        break;
    case '4':
    case '/':
    case ':':
        return x / y;
        break;
    default:
        return -1;
        break;
    }
}

int main()
{
    int x{}, y{};
    char input{};
    std::cin >> x;

    std::cout << "\nWhich operand will you use?\n1. +\n2. -\n3. *\n4. /\n";
    std::cin >> input;
    std::cin >> y;

    if (calculate(x, y, input) != -1)
        std::cout << "Result: " << int(calculate(x, y, input));

    else
        std::cout << "Error! Please enter inputs according to the required format";

}