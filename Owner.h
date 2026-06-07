#ifndef OWNER_H
#define OWNER_H
#include <string>

class Owner {
private:
    std::string name;
    std::string email;
    std::string phone;
public:
    Owner(std::string n = "", std::string e = "", std::string p = "") 
        : name(n), email(e), phone(p) {}
    
    std::string getName() const { return name; }
    std::string getEmail() const { return email; }
    std::string getPhone() const { return phone; }
};
#endif