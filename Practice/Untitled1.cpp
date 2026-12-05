#include <iostream>
using namespace std;

class student
{
	public:
		//default constructor
		int rollNo;
		int Marks;
		
		student()
		{
			rollNo=0;
			Marks=0;
		}
		
		//Parameterized constructor
		student(int r,int m)
		{
			rollNo=r;
			Marks=m;
		}
		
		void display()
		{
			cout<<"Roll No: "<<rollNo<<endl;
			cout<<"Marks: "<<Marks<<endl;
		}
		
};
int main()
{
	student s1;
	student s2(101,86);
	
	cout<<"Student1 : "<<endl;
	s1.display();
	
	cout<<"Student2 : "<<endl;
	
	s2.display();
}
