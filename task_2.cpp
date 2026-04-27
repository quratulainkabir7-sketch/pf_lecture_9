//even number counter 
#include<iostream>
using namespace std;
int main()
{
	int arr[10];//array declaration
	int count=0;
	for( int i=0;i<10;i++)
	{
		cin>>arr[i];
	if(arr[i]%2==0)//check even or not
	count++;//for counter 
}
cout<<"total even numbers  : " <<count;
	return 0;
}

