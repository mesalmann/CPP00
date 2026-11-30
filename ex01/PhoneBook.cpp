#include "PhoneBook.hpp"
#include <iostream>
#include <iomanip>

PhoneBook::PhoneBook()
{
    count = 0;
    std::cout<<"Welcome to My Awesome Phonebook!"<<std::endl;
}

void PhoneBook::add_contact()
{
    Contact newContact;
 
    if (newContact.fill())
    {
        contact[count % 8] = newContact;
        count++;
        std::cout << "Contact added successfully!" << std::endl;
    }
}

std::string PhoneBook::Corrector(std::string str) const
{
    if (str.length() > 10)
        return str.substr(0, 9) + ".";
    return str;
}

void PhoneBook::displayContacts() const
{
    std::cout << std::right << std::setw(10) << "Index" << "|";
    std::cout << std::right << std::setw(10) << "First name" << "|";
    std::cout << std::right << std::setw(10) << "Last name" << "|";
    std::cout << std::right << std::setw(10) << "Nickname" << std::endl;

    for (int i = 0; i < count && i < 8; i++)
    {
        std::cout << std::right << std::setw(10) << i << "|";
        std::cout << std::right << std::setw(10) << Corrector(contact[i].getFirstName()) << "|";
        std::cout << std::right << std::setw(10) << Corrector(contact[i].getLastName()) << "|";
        std::cout << std::right << std::setw(10) << Corrector(contact[i].getNickName()) << std::endl;
    }
}

void PhoneBook::search() const
{
    std::string input;

    if (count == 0)
    {
        std::cout << "PhoneBook is empty." << std::endl;
        return;
    }

    displayContacts();
    std::cout << "Enter index: ";

    if (!std::getline(std::cin, input))
        return;

    if (input.length() == 1 && input[0] >= '0' && input[0] <= '7')
    {
        int index = input[0] - '0';

        if (index < count)
        {
            contact[index].display();
            return;
        }
    }

    std::cout << "Invalid index." << std::endl;
}