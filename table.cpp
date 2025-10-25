#include<iostream>
using namespace std;
class table
{
	public:
		int i,num,t;
		void setvalue()
		{
			cout<<"Enter the number:";
			cin>>num;
		}
		void printtable()
		{
			for(i=1;i<=10;i++)
			{
			t=num*i;
		cout<<num<<"*"<<i<<"="<<t<<endl;
			}
		}
};
int main()
{
	table t;
	t.setvalue();
	t.printtable();
	return 0;
}