#ifndef CONTACT_HPP
#define CONTACT_HPP

#include <string>

class Contact
{
    private:
        std::string firstName;
        std::string lastName;
        std::string nickName;
        std::string phoneNumber;
        std::string darkestSecret;
        bool isBlank(std::string input) const;
        bool isValidPhone(std::string input) const;
        std::string readField(std::string prompt, bool isPhone);

    public:
        bool fill();
        void display() const;

        std::string getFirstName() const;
        std::string getLastName() const;
        std::string getNickName() const;
};

#endif