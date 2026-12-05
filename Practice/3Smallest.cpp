#include <iostream>
using namespace std;

int main()
{
	int a,b,c;
	
	cout<<"Enter the numbers"<<endl;
	cin>>a>>b>>c;
	
	if(a<b<c)
		cout<<"A is the smallest";
	
	else if(b<c<a)
		cout<<"B is the smallest";
		
	else
		cout<<"C i the smallest";
		
	return 0;
}
