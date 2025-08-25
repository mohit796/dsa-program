#include<iostream>
using namespace std;
double mypow(double x, int n){
	if(n==0) return 1;
	if(x==0) return 0;
	if(x==1) return 1;
	if (x == -1) return (n % 2 == 0) ? 1 : -1;
	
	long long binform = n;
	if(n<0){
		x=1/x;
		binform = -binform;
	}
	double ans = 1;
	while(binform>0){
		if(binform % 2 == 1){
			ans *= x;
		}
			x *= x;
			binform/= 2;
		}
		return ans;
	}
	int main() {
    double x = 5;
    int n = 2;
    cout << "Result: " << mypow(x, n) << endl;  // Should print 1024
    return 0;
}
	
