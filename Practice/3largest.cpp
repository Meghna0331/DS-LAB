#include <iostream>
using namespace std;

int main(){
	int a,b,c;
	
	cout<<"Enter the numbers";
	cin>>a>>b>>c;
	
	if(a>b>c)
		cout<<"a is largest among the 3 numbers";
		
	else if(b>c>a)
		cout<<"b is largest among the 3 numbers";
		
	else
		cout<<"c is largest among the 3  numbers";
	
	return 0;
}
