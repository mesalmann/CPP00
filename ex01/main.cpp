#include "PhoneBook.hpp"
#include <iostream>
#include <string>

int main()
{
    PhoneBook phonebook;
    std::string choice;

    while (1)
    {
        std::cout << "Enter command (ADD / SEARCH / EXIT): ";

        if (!std::getline(std::cin, choice))
            return 0;

        if (choice == "ADD")
            phonebook.add_contact();
        else if (choice == "SEARCH")
            phonebook.search();
        else if (choice == "EXIT")
            return 0;
    }
    return 0;
}