#include<iostream>
using namespace std;
int sum(){
	int sum = 0;
	int arr[] = {2,5,4,8,5};
	int size = 5;
	for(int i=0; i<size;i++){
        sum += arr[i];
	}
		cout<<"sum is="<<sum<<endl;
		return sum;
}
int main(){
	sum();
	return 0;
	
}