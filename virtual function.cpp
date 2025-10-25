#include<iostream>
using namespace std;
class A
{
	public:
		virtual void show()
		{
			cout<<"I am base class";
		}
		void display()
		{
			cout<<"I am display function of base class";
		}
};
class B:public A
{
	public:
	void show()
	{
	cout<<"I am derived class";
	}
};
int main()
{
A *ptr;
B obj;
ptr=&obj;
ptr->show();
return 0;	
}

