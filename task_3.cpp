#include<iostream>
using namespace std;
int main()
{
	int n=5,num,found;
	int arr[5]={10,50,30,70,80};
		cout<<" what number to find?  ";
		cin>>num;
	for(int i=0;i<n;i++){
if(arr[i]==num){
	cout<<"number is found at index  : "<<i;
	found=1;
	break;
}		
	}
	if(!found){
		cout<<"not found";
	}
	return 0;
}
