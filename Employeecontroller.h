#pragma once
#include "Employee.h"
#include "employeeView.h"
#include <string>

class employeeController {
private:
    Employee     employee;
    employeeView view;

public:
    employeeController(Employee employee, employeeView view) {
        this->employee = employee;
        this->view     = view;
    }

    void        setName(std::string name)  { employee.SetName(name);}
    void        setEmail(std::string email){ employee.SetEmail(email);}
    void        setId(int id)              { employee.setId(id);}

    std::string getName()       { return employee.getName(); }
    std::string getEmail()      { return employee.getEmail();}
    int         getEmployeeId() { return employee.getId();  }

    void View() {
        view.printEmployeeDetails(employee);
    }
};