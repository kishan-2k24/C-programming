#include<iostream>
using namespace std;
class A
{
	public:
	int a;
	A (int a)
	{
		this->a=a;
	}
	int operator+(A& obj)
	{
		a = a + obj.a;
		return a;
	}
	void show()
	{
		cout<<"The sum of both operator are:"<<a;
	}
};
int main()
{
	A obj1(10);
	A obj2(20);
	A obj3= obj1+obj2;
	obj3.show();
	return 0;
}