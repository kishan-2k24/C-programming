#include<iostream>
using namespace std;
class A
{
	public:
	int a;
	A (int a)
	{
		this->a = a;
	}
	void show()
	{
		cout<<"final value of a:"<<a<<endl;
	}
	void operator++()
	{
		a++;
		cout<<"prefix increment of a:"<<a<<endl;
	}
	void operator++(int)
	{
		a++;
		cout<<"postfix increment of a:"<<a<<endl;
	}
};
int main()
{
	A obj(10);
	obj++;
	++obj;
	obj.show();
	return 0;
}