#include<iostream>
using namespace std;
class MedianFinder{
	private:
		int* arr;
		int size;
	public:
		
		MedianFinder(){
			size = 0;
			arr = new int[size];
		}
		void sort(){
			int temp;
			for(int i = 0;i<size-1;i++){
				for(int j = i;j<size;j++){
					if(*(arr+i)>*(arr+j)){
						temp = *(arr+j);
						*(arr+j) = *(arr+i);
						*(arr+i) = temp;
					}
				}
			}
			
		}
		void addnum(int val){
		
			*(arr+size) = val;
			size++;
		}
		void print(){
			for(int i =0;i<size;i++){
				cout<<*(arr+i)<<" ";
			}
			cout<<"\n";
		}
		float findMedian(){
			float res;
			sort();
			if(size%2!=0){
				return float(*(arr+(size/2)));
			}
			else{
				res = ((*(arr + ((size/2)-1)) + *(arr + (size/2))))/2.0;
				return res;
			}
			
			
		}
		
			
		
		
};
int main(){
	MedianFinder m;
	m.addnum(1);
	m.addnum(2);
	cout<<m.findMedian()<<endl;
	m.addnum(3);
	cout<<m.findMedian()<<endl;
}