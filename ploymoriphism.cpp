#include<iostream>
using namespace std;
class calc
{
	public:
	int a,b,c,result;
	void sum(int x,int y)	
	{
	c=x+y;
	cout<<"sum"<<"= "<<c<<endl;
	}
	void sum(double x,double y)
	{
		float c = x+y;
		cout<<"sum"<<"= "<<c<<endl;
	}
	void sum(int x,int y,int z)
	{
		result=x+y+z;
		cout<<"sum"<<"= "<<result<<endl;
	}
};
	int main()
	{
	calc obj;
	obj.sum(10,20);
    obj.sum(2.50,3.02);
	obj.sum(10,20,30);
	return 0;
	}