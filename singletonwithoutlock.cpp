#include <iostream>
#include <mutex>
#include <thread>
#include <vector>

using namespace std;

class Singleton {
    private:
        static Singleton* instance;
        static once_flag initFlag;
    Singleton() {
        cout << "Singleton object created by thread: "
             << this_thread::get_id() << endl;
    }

    Singleton(const Singleton&) = delete;
    Singleton& operator=(const Singleton&) = delete;

    public:
        static Singleton* getInstance()
        {
            call_once(initFlag, []()
            {
                instance = new Singleton();
            });
            return instance;
        }
        void showMessage()
        {
            cout << "Hello From Singleton, Thread: "
                 << this_thread::get_id() << endl;
        }
};

Singleton* Singleton::instance = nullptr;
once_flag Singleton::initFlag;

void threadFunction()
{
    Singleton* obj = Singleton::getInstance();
    obj -> showMessage();
}

int main() {
    vector<thread> threads;

    for(int i = 0; i < 5; ++i)
    {
        threads.emplace_back(threadFunction);
    }
    for(auto& t : threads)
    {
        t.join();
    }

    Singleton* obj1 = Singleton::getInstance();
    Singleton* obj2 = Singleton::getInstance();

    cout << "\n Same object: "
         << (obj1 == obj2 ? "Yes" : "NO" )
         << endl;

    return 0;
}