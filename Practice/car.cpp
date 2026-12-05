#include <iostream>
using namespace std;

class Car {
	string brand;  //data member
	string model; //data member
	
	public:
		Car(string b,string m) {
			brand=b;
			model=m;
			
		}
		
		void display(){
			cout<<brand<<" "<<model<<" "<<endl;
		}
		void honk(){
			cout<<"Beep! BEEP!"<<endl;
			
		}
};

//usage
int main(){
	Car myCar("Toyota","Corolla");
	myCar.display();
	myCar.honk();
	return 0;
}
