#include<iostream>
using namespace std;

void display(int *number)   
{
    *number = 20;    
}     

int main()
{
    int number = 10;

    cout << "Before function call: " << number << endl;

    display(&number); 
    cout << "After function call: " << number << endl;

    return 0;
}