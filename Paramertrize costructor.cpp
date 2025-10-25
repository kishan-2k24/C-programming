#include<iostream>
using namespace std;
class A
{
	public:
		int x;
		A()
		{
			cout<<"Hello I am default/non parametrized constructor"<<endl;
		}
		A(int x)
		{
			this -> x=x;
			cout<<"Hello I am parametrized constructor with value"<<x;
		}
};
int main()
{
	A obj;
	A obj1(40);
	return 0;
}