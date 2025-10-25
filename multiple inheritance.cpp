#include<iostream>
using namespace std;
class parent1
{
public:
void showparent1()
	{
	cout<<"This is parent1 class"<<endl;
	}	
};
class parent2
{
	public:
	void showparent2()
	{
	cout<<"This is parent2 class"<<endl;		
	}
};
class child:public parent1,public parent2
{
	public:
};
int main()
{
	child obj;
	obj.showparent1();
	obj.showparent2();
	return 1;
}