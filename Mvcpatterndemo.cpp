#include "EmployeeController.h"
#include <iostream>

int main() {
    Employee emp;
    emp.setId(1);
    emp.SetName("Nadine Khaled");
    emp.SetEmail("nadine@gmail.com");

    employeeView view;

    employeeController controller(emp, view);

    controller.View();

    controller.setName("Nadine Khaled Abdelsameea");
    controller.setEmail("nadinekhaled@gmail.com");

    std::cout << "\n After update\n";
    controller.View();
}