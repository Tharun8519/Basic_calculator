// Calculator skeleton (C++17). Rename to calculator.cpp and fill in the TODOs.
// Compile: g++ -std=c++17 -Wall calculator.cpp -o calculator
#include <iostream>
#include <limits>

// One function per operation. Write the bodies below main (or above it).
double add(double a, double b);
double subtract(double a, double b);
double multiply(double a, double b);
double divide(double a, double b); // the caller must refuse b == 0 before calling this

void showMenu() {
    std::cout << "\n1 Add\n2 Subtract\n3 Multiply\n4 Divide\n5 Exit\nChoose: ";
}

void clearBadInput() {
    std::cin.clear();
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
}

bool readNumber(const char* prompt, double& value) {
    while (true) {
        std::cout << prompt;
        if (std::cin >> value) {
            return true;
        }
        if (std::cin.eof()) {
            return false;
        }
        std::cout << "Invalid input\n";
        clearBadInput();
    }
}

int main() {
    int choice = 0;
    while (choice != 5) {
        showMenu();

        if (!(std::cin >> choice)) {
            if (std::cin.eof()) {
                break;
            }
            std::cout << "Invalid choice\n";
            clearBadInput();
            choice = 0;
            continue;
        }

        if (choice == 5) {
            break;
        }

        if (choice < 1 || choice > 5) {
            std::cout << "Invalid choice\n";
            continue;
        }

        double a = 0.0;
        double b = 0.0;
        if (!readNumber("Enter first number: ", a) ||
            !readNumber("Enter second number: ", b)) {
            break;
        }

        switch (choice) {
            case 1:
                std::cout << "Result: " << add(a, b) << "\n";
                break;
            case 2:
                std::cout << "Result: " << subtract(a, b) << "\n";
                break;
            case 3:
                std::cout << "Result: " << multiply(a, b) << "\n";
                break;
            case 4:
                if (b == 0.0) {
                    std::cout << "Cannot divide by zero\n";
                } else {
                    std::cout << "Result: " << divide(a, b) << "\n";
                }
                break;
            default:
                std::cout << "Invalid choice\n";
                break;
        }
    }

    std::cout << "Goodbye!\n";
    return 0;
}

double add(double a, double b) {
    return a + b;
}

double subtract(double a, double b) {
    return a - b;
}

double multiply(double a, double b) {
    return a * b;
}

double divide(double a, double b) {
    return a / b;
}
