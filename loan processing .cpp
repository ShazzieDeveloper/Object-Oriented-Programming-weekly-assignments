# include<iostream>
#include<string.h>
using namespace std;


class loanprocessing
public:
void processloan(int amount){
cout<<"processloan "<<endl;
}
void processloan(double amount, double interestRate){
cout<<"loanAmount: Ksh, "<<amount<<endl;}
cout<<"interestRate:"interestRate<<"%">>endl;
void processloan(string customer name, int amount, int duration){
cout<<"customer name:"customerName<<endl;
cout<<"amount:Ksh."<<amount<<endl;
cout<<"duration:"duration<<"years."<<endl;
}
};

int main(){
loan processing loan1;
loan1.processloan(1000);
loan1.processloan(2000,10);
loan1.processloan("James",30000,5);
}