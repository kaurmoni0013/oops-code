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
    void print()
    {
        cout << name << " " << runs << endl;
    }
    void print(int runs)
    {
        cout << name << " " << this->runs << endl;
        cout<<runs<<endl;
    }
};
void print(cricketer c)
{
    cout << c.name << " " << c.runs << endl;
    cout << "outside the class print function" << endl;
}

int main()
{
    cricketer c1("virat kholi", 20000);
    cricketer c2("rohit sharma", 18000);
    cricketer c3("sachin", 19000);
    print(c1);
    c2.print();
    c3.print(5);
}