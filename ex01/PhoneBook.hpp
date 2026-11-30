#ifndef PHONEBOOK_HPP
#define PHONEBOOK_HPP

#include "Contact.hpp"
#include <string>

class PhoneBook
{
    private:
        Contact contact[8];
        int count;

        std::string Corrector(std::string str) const;
        void displayContacts() const;

    public:
        PhoneBook();
        void add_contact();
        void search() const;
};

#endif