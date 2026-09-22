#include <iostream>
using namespace std;

class Animal
{
public:
      void sound()
    {
        cout << "Animal makes a sound" << endl;
    }

    // ~Animal() = default;
};

class Dog : public Animal
{
public:
    void sound()
    {
        cout << "Dog barks" << endl;
    }
};

class Cat : public Animal
{
public:
    void sound()
    {
        cout << "Cat meows" << endl;
    }
};

int main()
{
    Animal* animal;

    Dog dog;
    Cat cat;

    // Base pointer pointing to Dog object
    animal = &dog;
    animal->sound();

    // Base pointer pointing to Cat object
    animal = &cat;
    animal->sound();

    return 0;
}