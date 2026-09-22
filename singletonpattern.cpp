#include<iostream>
using namespace std;

class Singleton {
private:
    Singleton() {
        cout << "Singleton Created\n";
    }

    Singleton(const Singleton&) = delete;
    Singleton& operator=(const Singleton&) = delete;
public:
    static Singleton& getInstance() {
        static Singleton instance;
        return instance;
    }

    void showMessage() {
        cout << "Hello from Singleton\n";
    }

};


int main() {
    Singleton& obj1 = Singleton::getInstance();
    Singleton& obj2 = Singleton::getInstance();

    obj1.showMessage();

    if(&obj1 == &obj2)
    cout << "Both objects are the same instance \n";

    return 0;

}