#pragma once
#include "Employee.h"
#include <iostream>

class employeeView {
public:
    void printEmployeeDetails(Employee e) {
        std::cout << "\n--- Employee Details ---\n";
        std::cout << "ID: " << e.getId()    << "\n";
        std::cout << "Name: " << e.getName()  << "\n";
        std::cout << "Email: " << e.getEmail() << "\n";
    }
};