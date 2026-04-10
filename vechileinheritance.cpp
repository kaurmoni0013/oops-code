#include<iostream>
using namespace std;
class vehicle{  //parent class
public:
int topSpeed;
int milage;
string fuel;
};
class Bike:public vehicle {  //child class / derived class
 public:
 
};
class Car:public vehicle {  //child class / derived class
 public:
 public:
 
};
class Truck:public vehicle {  //child class / derived class
 public:
 public:
 
};
int main(){
Bike b1;
Car c1;
Truck t1;
}