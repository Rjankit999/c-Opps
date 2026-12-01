#include <iostream>
using namespace std;

template <typename T1, typename T2>
class student
{

public:
    T1 name;
    T2 age;
    student(T1 name, T2 age)
    {
        this->name = name;
        this->age = age;
    }
    void show()
    {
        cout << "Name: " << name << endl;
        cout << "Age: " << age;
    }
};

int main()
{
    student<string, int> s("Ankit", 18);
    student<string, int> s2("Aman", 23);
    s.show();
    cout<<endl;
    s2.show();
}