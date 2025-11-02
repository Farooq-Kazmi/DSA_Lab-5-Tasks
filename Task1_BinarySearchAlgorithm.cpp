#include<iostream>
using namespace std;
int order(int arr[],int size)
{
	for(int i=0; i<size; i++)
	{
		if(arr[i]>arr[i+1]){
			//cout<<"\nData is sorted in descending order"<<endl;
			return 1;
		}
	}
	return -1;
}

int BinarySearch(int arr[], int size,int key)
{
	int low=0;
	int high=size-1;
	int mid;
	
	while(low<=high)
	{
		mid=(low+high)/2;
		if(arr[mid]==key)
		{
			cout<<"\nThe Value: "<<arr[mid]<<endl;
			cout<<"The index: "<<mid<<endl;
			return 0;
		}
		else if(arr[mid]<key)
		{
			high=mid-1;
		}
		else
		{
			low=mid+1;
		}
	}
	cout<<"Not found!"<<endl;
	return 0;
}

int main()
{
	int A[10]={100,90,80,70,60,50,40,30,20,10};
	int key;
	cout<<"Enter Number to find"<<endl;
	cin>>key;
	int size=10;
	if(order(A,size)==1)
	{
		BinarySearch(A,size,key);
	}
return 0;
}