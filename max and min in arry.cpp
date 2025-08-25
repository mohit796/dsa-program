#include<iostream>
using namespace std;
int main(){
	int num[] = {2,8,6,9,1};
	int maxnum= INT_MIN;
	int minnum= INT_MAX;
	int size = 5;
	for(int i=0; i<size; i++){
		if (num[i] > maxnum){
            maxnum = num[i]; 
        }
        if (num[i] < minnum) {
            minnum = num[i];
		}
	}
		
	cout<<"minnum is="<<minnum<<endl;
	cout<<"maxnum is="<<maxnum<<endl;
	return 0;
}