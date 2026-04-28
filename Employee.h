#pragma once
#include <string>

class Employee {
private:
    int id;
    std::string name;
    std::string email;

public:
    void        SetName(std::string name)  { this->name  = name;  }
    void        SetEmail(std::string email){ this->email = email; }
    void        setId(int id)              { this->id    = id;    }

    std::string getName()  { return name;  }
    std::string getEmail() { return email; }
    int         getId()    { return id;    }
};