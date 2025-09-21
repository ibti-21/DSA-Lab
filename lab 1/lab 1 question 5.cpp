#include<iostream>
#include<vector>
#include<iterator>
using namespace std;

bool searchMatrix(vector<vector<int>>& matrix, int target) {
    int row=0,l=0,r=matrix[0].size()-1;
    int mid;
    while(row<matrix.size()){
        mid = (l+r)/2;
        if(matrix[row][mid]==target){
            return true;
        }
        else if(matrix[row][mid]<target){
            l=mid+1;
        }
        else{
            r = mid-1;
        }
        if(l>r){
            row++;
            l=0,r=matrix[0].size()-1;
        }
    }
    return false;
}
void print(vector<vector<int>> &arr){
	for(int i =0;i<arr.size();i++){
		for(int j =0;j<arr[0].size();j++){
			cout<<arr[i][j]<<" ";
		}
		cout<<endl;
	}
}
int main(){
	vector<vector<int>> arr = {{1,3,5,7}, {10,11,16,20},{23,30,34,60}};
	int target = 3;
	print(arr);
	if(searchMatrix(arr, target)){
		cout<<"Element exists!"<<endl;;
	}
	else{
		cout<<"Element does not exist!"<<endl;;
		
	}
	//For Custom Matrix!
	cout<<"For custom test case!!!"<<endl;
	cout<<"Enter number of rows: "<<endl;
	int r;
	cin>>r;
	cout<<"Enter number of columns: "<<endl;
	int c;
	cin>>c;
	vector<vector<int>> matrix(r, vector<int> (c));
	for(int i=0;i<r;i++){
		for(int j=0;j<c;j++){
			int val;
			cout<<"Enter Element at index ("<<i+1<<","<<j+1<<"): "<<endl;
			cin>>val;
			matrix[i][j]=val;
			//matrix[i].insert(matrix[i].begin()+c, val);
		}
	}
	print(matrix);
	cout<<"Enter the element to find!"<<endl;
	int t;
	cin>>t;
	if(searchMatrix(matrix, t)){
		cout<<"Element exists!"<<endl;;
	}
	else{
		cout<<"Element does not exist!"<<endl;;
		
	}
	
}
