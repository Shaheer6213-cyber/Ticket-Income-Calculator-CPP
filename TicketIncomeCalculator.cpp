#include<iostream>
using namespace std;
int main(){
	
	int ClassA=15;
	int ClassB=12;
	int ClassC=9;
	int ticketA=0;
	int ticketB=0;
	int ticketC=0;
	int TotalA=0;
	int TotalB=0;
	int TotalC=0;
	int GrandTotal=0;
	
	cout<<"How many ticketd of classA were sold?\n";
	cin>>ticketA;
	
	cout<<"How many ticketd of classB were sold?\n";
	cin>>ticketB;
	
	cout<<"How many ticketd of classC were sold?\n";
	cin>>ticketC;
	
	TotalA=ClassA*ticketA;
	cout<<"Total classA tickets income are:\n"<<TotalA<<endl;
	
	TotalB=ClassB*ticketB;
	cout<<"Total classB tickets income are:\n"<<TotalB<<endl;
	
	TotalC=ClassC*ticketC;
	cout<<"Total classC tickets income are:\n"<<TotalC<<endl;
	
	GrandTotal=TotalA+TotalB+TotalC;
	cout<<"the Grand Total Price of All tickets is:\n"<<GrandTotal;
}
