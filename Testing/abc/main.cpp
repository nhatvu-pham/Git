#include <iostream>

using namespace std;

class A
{
private:
    const int a;
public:
    int getA()
    {
        return a;
    }

    A(int a = 0) : a(a) {}
};

class B : public A
{
public:
    B(int a = 0) : A(a) {}
};

int main()
{
    B b(10);
    cout << b.getA();

    B bb(20);
    cout << bb.getA();
    return 0;
}