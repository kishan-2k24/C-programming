#include<iostream>
using namespace std;
class table
{
	public:
		int i,t;
	
		void printtable(int num)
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
	int num;
	cout<<"Enter the number:";
	cin>>num;
	table t;
	t.printtable(num);
	return 0;
}