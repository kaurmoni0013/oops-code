#include <iostream>
using namespace std;
class cricketer
{
public:
    string name;
    int runs;

    cricketer(string name, int runs)
    {
        this->name = name;
        this->runs = runs;
    }
};


int main()
{
    cricketer c1("virat kholi", 20000);
    cricketer *c2 = new cricketer ("rohit sharma", 18000);
   
}