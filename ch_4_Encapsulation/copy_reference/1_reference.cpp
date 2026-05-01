#include <iostream>
using namespace std;

int main()
{

    int a = 10;
    int &b = a;

    cout << "before value: " << endl;
    cout << "value of b: " << a << endl;

    cout << "value of b: " << b << endl;

    b = 24;

    cout << "atfter changng value :" << endl;
    cout << "change value pf a: " << a << endl;
    cout << "change value of b: " << b << endl;

    return 0;
}