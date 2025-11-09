#include<iostream>
using namespace std;

class Area{
	public:
	int l,b;
	cout<<"Enter the length :";
	cin>>l;
	cout<<"Enter the breath : ";
	cin>>b;
	
	int area =l*b;
	cout<<"Area of Rectangle is : "<<area;
};

int main(){
	
	Area obj1;
	
	
	return 0;
}
