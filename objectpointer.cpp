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
void change(cricketer *p)
{
    p->runs = 12000;
}

int main()
{
    cricketer c1("virat kholi", 20000);
    cricketer c2("rohit sharma", 18000);
    change(&c2);
    cout << c2.runs << endl;
    // cricketer *p1 = &c1;
    // cout << (*p1).name << endl;
    // cout << p1->runs << endl;
    // p1->runs = 21000;
    // cout << p1->runs << endl;
}