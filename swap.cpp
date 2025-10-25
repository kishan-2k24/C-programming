#include<iostream>
using namespace std;
class swapping
{
	public:
		int num1,num2,temp;
		void printswap()
		{
			cout<<"Enter the number:";
			cin>>num1;
			cout<<"Enter the number:";
			cin>>num2;
			temp=num1;
			num1=num2;
			num2=temp;
			cout<<"After Swapping the num1 and num2 is  "<<num1<<"  "<<num2;
		}
};
		int main()
		{
			swapping s;
			s.printswap();
			return 0;
		}888