// 1. Virtual Functions
// A virtual function is a member function declared using the virtual keyword in a base class.

class Animal {
public:
    virtual void sound() {
        cout << "Animal sound";
    }
};

class Dog : public Animal {
public:
    void sound() override {
        cout << "Dog barks";
    }
};

int main() {
    Animal* ptr;
    Dog d;

    ptr = &d;

    ptr->sound();
}

// 2. Pure Virtual Functions
// A pure virtual function is declared using = 0.

class Shape {
public:
    virtual void draw() = 0;
};


class Shape {
public:
    virtual void draw() = 0;
};

class Circle : public Shape {
public:
    void draw() override {
        cout << "Drawing Circle";
    }
};

int main() {
    Circle c;
    c.draw();
}

// 1. Abstract Classes
// A class containing at least one pure virtual function is an abstract class.

//pahse 6 soon