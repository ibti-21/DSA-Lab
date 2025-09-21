#include<iostream>
using namespace std;

void display(int **a,int r,int c){
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            cout<<a[i][j]<<" ";
        }
        cout<<endl;
    }
}


int main(){
    int row,col;

    cout<<"Enter number of rows and coloumns: ";
    cin>>row;

    cout<<"enter columns: ";
    cin>>col;

    int **arr = new int*[row];
    for(int i=0;i<row;i++){
        arr[i] = new int[col];
    } 

    cout<<"enter matrix elements: ";
    for(int i=0;i<row;i++){
        for(int j=0;j<col;j++){
            cin>>arr[i][j];
        }
    }
    
    display(arr,row,col);
    
    int arr1[row*col];
    int index=0;

    for(int j=0;j<col;j++){
        for(int i=0;i<row;i++){
            arr1[index++]=arr[i][j];
        }
    }

    for (int k = 0; k < row*col ; k++)
    {
        cout<<arr1[k]<< " ";
    }
    
} 