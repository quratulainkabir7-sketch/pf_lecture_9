//reverse order 
#include<iostream>
using namespace std;
int main()
{
	int arr[5];
	for (int i=0;i<=4;i++)
	{
		cin>>arr[i];//input numbers
	}
	cout<<"reverse elements : "<<endl;
	for(int i=4;i>=0;i--)
	{
		cout<<arr[i]<<endl;//display reverse
	}
	return 0;
}
