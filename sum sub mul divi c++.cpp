#include<iostream>
using namespace std;
class sum
{
	public:
		int a,b,c;
		void setvalue()
		{
			cout<<"Enter the number:";
			cin>>a;
			cout<<"Enter the number:";
			cin>>b;
		}
		void printsum()
		{
			c=a+b;
			cout<<"sum="<<c<<endl;
			
		}
		void printsub()
		{
		    c=a-b;
			cout<<"sub="<<c<<endl;	
		}
			void printmul()
		{
		    	c=a*b;
			cout<<"mul="<<c<<endl;	
		}
			void printdivi()
		{
		    c=a/b;
			cout<<"divi="<<c<<endl;
		}
};
int main()
{
	sum s;
	s.setvalue();
	s.printsum();
	s.printsub();
	s.printmul();
	s.printdivi();
	return 0;
}