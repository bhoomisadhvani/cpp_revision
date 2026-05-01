#include<iostream>
using namespace std;

class Teacher
{
    public:
    void message(){
        cout<<"Study daily to achieve success."<<endl;
    }
};

class Parent
{
    public:
    void message(){
        cout<<"Always stay disciplined and focused."<<endl;
    }
};

class Student : public Teacher, public Parent
{
    public:
    void message(){
        cout<<"I will work hard to reach my goals."<<endl;
    }
};

int main(){

    Student s;

    s.Teacher::message();   
    s.Parent::message();   
    s.Student::message(); 

    return 0;
}