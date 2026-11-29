#inlude<iostream>;
using namespace std;
class room{
// access modifier
public:
double length, breadth, height;

double calculatearea(){
return length* breadth;
}
double calculatevolume(){
return length*breadth*height
};
}
int main(){
// create object of room class
room room1;
float area, vol;
// assign values to data members 
room 1. length= 42.5
room1. breadth= 30.8
room1. height= 19.2
area= room 1. calculatearea();
volume= room1. calculatevolume();
cout<<"area"<<endl
cout<<"volume"<<endl
}