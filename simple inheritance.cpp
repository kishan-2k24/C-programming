#include<iostream>
using namespace std;
class parent
{
public:
void showparent()
	{
	cout<<"This is the parent class method"<<endl;
	}	
};
class child:public parent
{
	public:
	void showchild()
	{
	cout<<"This is the child class method";		
	}
};
int main()
{
	child obj;
	obj.showparent();
	obj.showchild();
	return 0;
}