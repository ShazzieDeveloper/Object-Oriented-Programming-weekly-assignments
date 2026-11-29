#include <iostream>
using namespace std;
class room{
// access modifier
public:
double length, breadth, height;

double calculatearea(){
return length* breadth;
}
double calculatevolume(){
return length*breadth*height;
}
};
int main(){
// create object of room class
room room1;
float area, vol;
// assign values to data members 
room1.length= 42.5;
room1.breadth= 30.8;
room1.height= 19.2;
area= room1.calculatearea();
vol= room1.calculatevolume();
cout<<"area : "<<area<<endl;
cout<<"volume :;"<<vol<<endl;
}