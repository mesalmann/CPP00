#include "Contact.hpp"
#include <iostream>

bool Contact::isBlank(std::string input) const
{
    for (size_t i = 0; i < input.length(); i++)
    {
        if (input[i] != ' ' && input[i] != '\t')
            return false;
    }
    return true;
}

bool Contact::isValidPhone(std::string input) const
{
    bool hasDigit = false;

    for (size_t i = 0; i < input.length(); i++)
    {
        if (input[i] >= '0' && input[i] <= '9')
            hasDigit = true;
        else if (input[i] == ' ')
            continue;
        else if (input[i] == '+' && i == 0)
            continue;
        else
            return false;
    }
    return hasDigit;
}

std::string Contact::readField(std::string prompt, bool isPhone)
{
    std::string input;

    while (true)
    {
        std::cout << prompt;

        if (!std::getline(std::cin, input))
            return "";

        if (isBlank(input))
            std::cout << "Field cannot be empty!" << std::endl;
        else if (isPhone && !isValidPhone(input))
            std::cout << "Invalid phone number!" << std::endl;
        else
            return input;
    }
}

bool Contact::fill()
{
    firstName = readField("First name: ", false);
    if (firstName.empty())
        return false;

    lastName = readField("Last name: ", false);
    if (lastName.empty())
        return false;

    nickName = readField("Nick name: ", false);
    if (nickName.empty())
        return false;

    phoneNumber = readField("Phone number: ", true);
    if (phoneNumber.empty())
        return false;

    darkestSecret = readField("Darkest secret: ", false);
    if (darkestSecret.empty())
        return false;

    return true;
}

void Contact::display() const
{
    std::cout << "First name: " << firstName << std::endl;
    std::cout << "Last name: " << lastName << std::endl;
    std::cout << "Nick name: " << nickName << std::endl;
    std::cout << "Phone number: " << phoneNumber << std::endl;
    std::cout << "Darkest secret: " << darkestSecret << std::endl;
}

std::string Contact::getFirstName() const
{
    return firstName;
}

std::string Contact::getLastName() const
{
    return lastName;
}

std::string Contact::getNickName() const
{
    return nickName;
}