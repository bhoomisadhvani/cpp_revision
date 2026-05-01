#include<iostream>
using namespace std;

class A
{
protected:
    int a;

public:
    A(int x)
    {
        a = x;
    }
};

class B
{
protected:
    int b;

public:
    B(int y)
    {
        b = y;
    }
};

class C : public A
{
protected:
    int c;

public:
    C(int x, int z) : A(x)
    {
        c = z;
    }
};

class D : public C, public B
{
    int d;

public:
    D(int x, int y, int z, int w) : C(x, z), B(y)
    {
        d = w;
    }

    void display()
    {
        cout  << a + b + c + d << endl;
    }
};

int main()
{
    D obj(10, 20, 30, 40);
    obj.display();

    return 0;
}