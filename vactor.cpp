#include<iostream>
#include<vector>
using namespace std;
int main(){
	vector<int>vec;
	vec.push_back(25);
	vec.push_back(27);
	vec.push_back(28);
	cout<<"after push back size="<<vec.size()<<endl;
//	vec.pop_back();//45 is delet
//	for(int val: vec){//for each loop
cout<<vec.front()<<endl;
	//	cout<<val<<endl;
		
		
	}
	return 0;
}