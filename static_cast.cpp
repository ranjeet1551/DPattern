/*#include <iostream>
using namespace std;

class Base {
    public:
    virtual ~Base() = default;
};

class Derived : public Base {
    public:
        void show() {
            cout << "Derived class" << endl;
        }
};

int main() {
    int a = 10;

    double b = static_cast<double>(a);

    cout << "Integer: " << a << endl;
    cout << "Double: " << b << endl;

    Derived derived;
    Base* basePtr = static_cast<Base*>(&derived);

    if(basePtr != nullptr)
    {
        cout << "Derived object converted to Base pointer"
            << endl;
    }
    return 0;
 }*/


 #include <iostream>
using namespace std;

class Animal
{
public:
    virtual ~Animal() = default;
};

class Dog : public Animal
{
public:
    void bark()
    {
        cout << "Dog is barking" << endl;
    }
};

class Cat : public Animal
{
public:
    void meow()
    {
        cout << "Cat is meowing" << endl;
    }
};

int main()
{
    Animal* animal = new Dog();

    // Safe downcast
    Dog* dog = dynamic_cast<Dog*>(animal);

    if (dog != nullptr)
    {
        dog->bark();
    }

    // Try to cast Dog object to Cat
    Cat* cat = dynamic_cast<Cat*>(animal);

    if (cat == nullptr)
    {
        cout << "Cast to Cat failed" << endl;
    }

    delete animal;

    return 0;
}