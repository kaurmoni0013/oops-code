#include <iostream>
using namespace std;
class Student
{
public:
    string name;
    int age;
    float gpa;
};
void print(Student s)
{
    cout << "Name: " << s.name << endl;
    cout << "Age: " << s.age << endl;
    cout << "GPA: " << s.gpa << endl;
}
int main()
{
    Student s1;
    s1.name = "pari";
    s1.age = 19;
    s1.gpa = 7.8;

    Student s2;
    s2.name = "Moni";
    s2.age = 18;
    s2.gpa = 9.8;
    print(s1);
    print(s2);

    return 0;
}
