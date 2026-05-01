#include<iostream>
using namespace std;

class First
{
    public:
	void showFirst()
	{
		cout << "This is First class" << endl;
	}
};

class Second
{
    public:
	void showSecond()
	{
		cout << "This is Second class" << endl;
	}
};

class Third : public First, public Second
{
    public:
	void showThird()
	{
		cout << "This is Third class" << endl;
	}
};

int main()
{
	Third c;

	c.showFirst();
	c.showSecond();
	c.showThird();

	return 0;
}