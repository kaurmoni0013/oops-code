#include <iostream>
using namespace std;
class Student
{
public:
    string name;
    int age;
    float gpa;
    Student()
    {
    }

    Student(string n, int a, float g)
    {
        name = n;
        age = a;
        gpa = g;
    }
    Student(int a, float b)
    {
        age = a;
        gpa = b;
    }
};
int main()
{
    Student s1("pari", 19, 7.8);
    Student s2("Moni", 18, 9.8);

    Student s3("jasi", 20, 8.5);
    s3.name = "deepu";

    Student s4(19, 9.5);

    Student s5 = s1; // deep copy
    s5.name = "paridhi";
    cout << "Name: " << s1.name << endl;
    cout << "Age: " << s1.age << endl;
    cout << "GPA: " << s1.gpa << endl;

    cout << "Name: " << s2.name << endl;
    cout << "Age: " << s2.age << endl;
    cout << "GPA: " << s2.gpa << endl;

    cout << "Name: " << s3.name << endl;
    cout << "Age: " << s3.age << endl;
    cout << "GPA: " << s3.gpa << endl;

    cout << "Age: " << s4.age << endl;
    cout << "GPA: " << s4.gpa << endl;

    cout << "Name: " << s5.name << endl;
    cout << "Age: " << s5.age << endl;
    cout << "GPA: " << s5.gpa << endl;
}
