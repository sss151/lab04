#include <iostream>
#include <string>

int main() { // Main function
    // Enter the user name.
    std::string name;
    std::cout << "Enter your name: ";
    std::cin >> name;

    // Print greeting
    std::cout << "Hello world from " << name << std::endl;
    return 0;
}
