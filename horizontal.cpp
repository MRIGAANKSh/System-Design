// horizontal and vertical scaling

// horizontal scaling

// cloud

//computational power desktop that can do computation and perform our algo

// Scaling ur buisness


// Scalability
// buy a bigger machine -- vertical scaling
// buy more machine --- horizontal scaling

//Horizontal scaling
//--load balancer
// network calls 
// slow
// data consistenct is the issue
// scale well

// vertical
// single point of failure
// inter process communication
// fast
// data consistent
// hardware limit

class Payment {
public:
    virtual void pay(double amount) = 0;

    virtual ~Payment() = default;
};

class UPI : public Payment {
public:
    void pay(double amount) override {
        cout << "Paid using UPI: " << amount;
    }
};

class Card : public Payment {
public:
    void pay(double amount) override {
        cout << "Paid using Card: " << amount;
    }
};


// Phase 7: Static Members
// Intermediate
// Static members belong to the class rather than individual objects.

// Let's understand using a student counter.

class Student {
public:
    static int count;

    Student() {
        count++;
    }
};

int Student::count = 0;

int main() {
    Student s1;
    Student s2;
    Student s3;

    cout << Student::count;
}

class Calculator {
public:
    static int square(int n) {
        return n * n;
    }
};

int main() {
    cout << Calculator::square(5);
}

// 1. Inheritance — IS-A relationship
// Inheritance represents an IS-A relationship.

// Example:
// - Dog IS-A Animal.
// - Car IS-A Vehicle.
// - Manager IS-A Employee.

class Animal {
public:
    void eat() {
        cout << "Eating";
    }
};

class Dog : public Animal {
};

// 2. Composition — HAS-A relationship
// Composition means one class owns another object as a part of itself.

// Example:
// - Car HAS-A Engine.
// - House HAS-A Room.
// - Computer HAS-A Processor.

class Engine {
public:
    void start() {
        cout << "Engine started";
    }
};

class Car {
private:
    Engine engine;

public:
    void startCar() {
        engine.start();
    }
};