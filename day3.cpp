// 1. Single Responsibility Principle (SRP)
// SOLID Principle 1
// Definition: A class should have only one reason to change.

// In simple words:

// One class should perform one well-defined responsibility.

// thats the good approch having to make a class access all the things at once to it, it should be different responsiblity with other classes


#include <iostream>
using namespace std;

class Employee {
public:
    string name;
    double salary;

    Employee(string n, double s) {
        name = n;
        salary = s;
    }
};

class EmployeeRepository {
public:
    void save(Employee emp) {
        cout << "Saving employee: " << emp.name << endl;
    }
};

class EmployeeReport {
public:
    void generate(Employee emp) {
        cout << "Employee: " << emp.name << endl;
        cout << "Salary: " << emp.salary << endl;
    }
};

int main() {
    Employee emp("Rahul", 50000);

    EmployeeRepository repository;
    repository.save(emp);

    EmployeeReport report;
    report.generate(emp);

    return 0;
}


// Open/Closed Principle (OCP)

// Definition: Software entities should be open for extension but closed for modification.

// Meaning:
// - Open for extension: We should be able to add new functionality.
// - Closed for modification: We should avoid changing existing, tested code whenever we add a new feature.
// Example: Violating OCP
// Suppose we are creating a discount calculator.


#include <iostream>
using namespace std;

class Discount {
public:
    virtual double calculate(double amount) = 0;

    virtual ~Discount() = default;
};

class RegularDiscount : public Discount {
public:
    double calculate(double amount) override {
        return amount * 0.10;
    }
};

class PremiumDiscount : public Discount {
public:
    double calculate(double amount) override {
        return amount * 0.20;
    }
};

class VIPDiscount : public Discount {
public:
    double calculate(double amount) override {
        return amount * 0.30;
    }
};

int main() {

    VIPDiscount vip;

    Discount* discount = &vip;

    cout << discount->calculate(1000);

    return 0;
}



// 3. Liskov Substitution Principle (LSP)
// SOLID Principle 3
// Definition: Objects of a parent class should be replaceable with objects of its child classes without breaking the correctness of the program.

// In simple words:

// If class B inherits from class A, then wherever A is expected, B should work correctly.
// Example: Violating LSP
// Consider a bird system.

// Interface Segregation Principle (ISP)
// SOLID Principle 4
// Definition: Clients should not be forced to depend on interfaces they do not use.

// In simple words:

// Don't create one huge interface containing unnecessary methods.

// Instead, create smaller, focused interfaces.
// Example: Violating ISP
// Imagine a machine interface.


// 5. Dependency Inversion Principle (DIP)
// SOLID Principle 5
// This is particularly important for LLD.

// Definition:
// 1. High-level modules should not depend on low-level modules.
// 2. Both should depend on abstractions.
// 3. Abstractions should not depend on details.
// Let's understand.
// Example: Violating DIP
// Suppose we have an OrderService that directly depends on MySQLDatabase.

// #include <iostream>
// using namespace std;

// class MySQLDatabase {
// public:
//     void save() {
//         cout << "Saving data in MySQL" << endl;
//     }
// };

// class OrderService {
//     MySQLDatabase db;

// public:
//     void placeOrder() {
//         db.save();
//     }
// };