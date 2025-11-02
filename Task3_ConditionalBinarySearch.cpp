#include<iostream>
using namespace std;

int BinarySearch(int arr[], int size,int Roll)
{
	int low=0;
	int high=size-1;
	int mid;
	
	//Descending
	if(Roll%2!=0)
	{
	while(low<=high)
	{
		mid=(low+high)/2;
		if(arr[mid]==Roll)
		{
			cout<<"\nThe Roll No. "<<arr[mid]<<endl;
			cout<<"The index: "<<mid<<endl;
			return 0;
		}
		else if(arr[mid]<Roll)
		{
			high=mid-1;
		}
		else
		{
			low=mid+1;
		}
	}
	}
	
	//Ascending
	else
	{
		while(low<=high)
	{
		mid=(low+high)/2;
		if(arr[mid]==Roll)
		{
			cout<<"\nThe Roll No. "<<arr[mid]<<endl;
			cout<<"The index: "<<mid<<endl;
			return 0;
		}
		else if(arr[mid]<Roll)
		{
			low=mid+1;
		}
		else
		{
			high=mid-1;
		}
	}
	}
	cout<<"Data Not found!"<<endl;
	return 0;
}
	

int main()
{
	int Roll_List[30]={1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19,20,21,22,23,24,25,26,27,28,29,30};
	//int A[30]={30, 29, 28, 27, 26, 25, 24, 23, 22, 21,20, 19, 18, 17, 16, 15, 14, 13, 12, 11,10, 9, 8, 7, 6, 5, 4, 3, 2, 1};
	int size=30;
	int Roll;
	cout<<"Enter Number to find"<<endl;
	cin>>Roll;
	cout<<"\nResult from Array 1"<<endl;
	BinarySearch(Roll_List,size,Roll);
	//cout<<"\n\nResult from Array 2"<<endl;
	//BinarySearch(A,size,Roll);
return 0;
}