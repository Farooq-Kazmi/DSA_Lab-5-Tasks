#include<iostream>
using namespace std;
int order(int arr[],int size)
{
	bool ascending = true;
    bool descending = true;

    for (int i = 0; i < size - 1; i++)
	{
        if (arr[i] < arr[i + 1])
		{
            descending = false;   // not descending
        }
        else if (arr[i] > arr[i + 1])
		{
            ascending = false;    // not ascending
        }
	}
	if (ascending)
        return 1;   // ascending order
    else if (descending)
        return 2;   // descending order
    else
        return -1;  // unsorted
}

int BinaryAscending(int arr[], int size,int key)
{
	int low=0;
	int high=size-1;
	int mid;
	
	while(low<=high)
	{
		mid=(low+high)/2;
		if(arr[mid]==key)
		{
			cout<<"\nThe Roll No.: "<<arr[mid]<<endl;
			cout<<"The index: "<<mid<<endl;
			return 0;
		}
		else if(arr[mid]<key)
		{
			low=mid+1;
		}
		else
		{
			high=mid-1;
		}
	}
	return 0;
}

int BinaryDescending(int arr[], int size,int key)
{
	int low=0;
	int high=size-1;
	int mid;
	
	while(low<=high)
	{
		mid=(low+high)/2;
		if(arr[mid]==key)
		{
			cout<<"\nThe Roll No. "<<arr[mid]<<endl;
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
	return 0;
}

int LinearSearch(int arr[], int size, int key)
{
	for(int i=0; i<size; i++)
	{
		if(arr[i]==key){
			cout<<"\nThe Roll No. "<<arr[i]<<endl;
			cout<<"The index: "<<i<<endl;
			return 0;
		}
	}
	cout<<"\nRoll Number Not Found"<<endl;
	return 0;
}

int main()
{
	//Sorted Array
	int CET[30]={1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19,20,21,22,23,24,25,26,27,28,29,30};
	//Unsorted Array
	int SET[30]={1,5,23,4,2,6,10,27,9,7,11,15,13,30,12,16,17,21,19,20,18,22,3,24,25,26,8,28,29,14};
	int Class,key;
	//Selected Array
	int *A;
	cout<<"Enter 1 for CET:\nEnter 2 for SET:"<<endl;
	cin>>Class;
	if(Class==1)
	{
		A=CET;
	}
	else if(Class==2)
	{
		A=SET;
	}
	else
	{
		cout<<"Class not matched"<<endl;
		return 0;
	}
	cout<<"Enter roll no. to search: "<<endl;
	cin>>key;
	int size=30;
	int check = order(A, size);

	if(check == 1)
    	BinaryAscending(A, size, key);
	else if(check == 2)
    	BinaryDescending(A, size, key);
	else
    	LinearSearch(A, size, key);
	
return 0;
}