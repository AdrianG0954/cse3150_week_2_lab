#include "parser.h"
#include <string>
#include <stdexcept>

namespace StringUtils
{
    // given a fullName, parses and stores first and last name respectively
    void parseName(const std::string &fullName, std::string *firstName,
                   std::string *lastName)
    {
        size_t space_pos = fullName.find(' ');
        if (space_pos == std::string::npos)
        {
            throw std::logic_error("Must include first and last name");
        }
        *firstName = fullName.substr(0, space_pos);
        *lastName = fullName.substr(space_pos + 1);
    }

    // given an email, return the substr before the @ symbol
    std::string getUsername(const std::string &email)
    {
        size_t seperator = email.find("@");
        if (seperator == std::string::npos)
        {
            throw std::logic_error("Must include valid email");
        }
        std::string username = email.substr(0, seperator);

        return username;
    }

}
