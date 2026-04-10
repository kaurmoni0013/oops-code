#include<iostream>
using namespace std;
class Cricketer{
  public:
  int runs;
  int wickets;
  int average;  
};
class Engineer{
    public:
    int experience;
    string domain;
};
class multiple:public Engineer,Cricketer{
public:
string name;
};