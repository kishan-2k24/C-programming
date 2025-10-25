#include<iostream>
using namespace std;
class prime
{
	public:
	int i,num,count=0;
	void setvalue()
	{
		cout<<"Enter the number:";
		cin>>num;
	}
	void printprime()
	{
		for(i=2;i<num;i++)
		{
		if(num%i==0)
		{
			count=1;
			break;
		}
		}
		if(count==1)
		{
			cout<<"Not Prime Number:" "  "<<num;
		}
		else
		{
		  	cout<<"Prime Number:" "  "<<num;
		}
	}
};
	int main()
	{
	prime p;
	p.setvalue();
	p.printprime();
	return 0;
	}