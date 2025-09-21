#include<iostream>
using namespace std;
int search(int arr[],int size, int target){
	int	l = 0;
	int r = size-1;
	int mid;
	while(l<=r){
		mid = (l+r)/2;
		if(arr[mid] == target){
			return mid;
		}
		else if(arr[mid]>target){
			r = mid - 1;
		}
		else{
			l = mid+1;
		}
	}
	return -1;
}

int main(){
	int size;
	cout<<"Enter the size of array: "<<endl;
	cin>>size;
	int arr[size];
	for(int i =0;i<size;i++){
		cout<<"Enter the element at "<<i+1<<" index"<<endl;
		cin>>arr[i];
	}
	cout<<"Enter element to look for: "<<endl;
	int tar;
	cin>>tar;
	int idx = search(arr,size, tar);
	if(idx == -1){
		cout<<"Element does not exist!!"<<endl;
	}
	else{
		cout<<"Element is at "<<idx + 1<<" index"<<endl;
	}
}