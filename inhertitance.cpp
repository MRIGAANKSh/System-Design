class Animal {
public:
    void eat() {
        cout << "Animal is eating" << endl;
    }
};

class Dog : public Animal {
public:
    void bark() {
        cout << "Dog is barking" << endl;
    }
};

int main() {
    Dog d;

    d.eat();
    d.bark();
}

//single 
class A {
public:
    void show() {
        cout << "Parent";
    }
};

class B : public A {
};

//multilevel  
class A {
public:
    void displayA() {
        cout << "A";
    }
};

class B : public A {
};

class C : public B {
};


//multipile
class Father {
public:
    void fatherSkill() {
        cout << "Business" << endl;
    }
};

class Mother {
public:
    void motherSkill() {
        cout << "Teaching" << endl;
    }
};

class Child : public Father, public Mother {
};

//herirchal

class Animal {
public:
    void eat() {
        cout << "Eating";
    }
};

class Dog : public Animal {
};

class Cat : public Animal {
};



//Virtual inheritance ensures that D has only one shared A base-class subobject.

//Without virtual inheritance, two separate copies of A would exist in D, potentially making access to x ambiguous.


class A {
public:
    int x = 10;
};

class B : virtual public A {
};

class C : virtual public A {
};

class D : public B, public C {
};