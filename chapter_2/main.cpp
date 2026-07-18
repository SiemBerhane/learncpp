#include <iostream>

int addition(int x, int y);
int subtraction (int x, int y);

int main() {
    int x;
    int y;
    std::cout << "Enter two numbers for addition and subtraction: \n";
    std::cin >> x >> y;
    std:: cout << "Addition: " << addition(x, y) << '\n' << "Subtraction: " << subtraction(x, y);
    return 0;
}

