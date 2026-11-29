#include<iostream>
using namespace std;
//function prototype


int main()
{
    float units;
    cout<<"Enter total units consumed:"<<endl;
    cin>>units;
    
    float result= calculateBill(units);
    
    cout"total bill is ksh"<<result<<endl;
}
//function call
returnedbillamount =calculate bill

//function definition 
float calculateBill(int numberofunits){
if(number of units <=100){
bill= 10*numberofunits;
}
else if(numberofunits>100&&numberofunits<=200){
bill=15*numberofunits;
}
else
bill=20* numberofunits ;
}