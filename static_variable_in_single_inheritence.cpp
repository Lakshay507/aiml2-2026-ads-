#include <iostream>
using namespace std;

class Base
{
public:
    static int count;

    void incrementBase()
    {
        count++;
    }
};

int Base::count = 0;

class Derived : public Base
{
public:
    void incrementDerived()
    {
        count++;
    }
};

int main()
{
    Derived d;

    d.incrementBase();
    cout << "After incrementing via Base: " << Base::count << endl;
    d.incrementDerived();
    cout << "After incrementing via Derived: " << Derived::count << endl;
    cout << "Final Base::count = " << Base::count << endl;
    cout << "Final Derived::count = " << Derived::count << endl;

    return 0;
}