#include <iostream>
using namespace std;

class student
{

public:
    student(string name, int age)
    {
        this->name = name;
        this->age = age;
    }
    int age;
    string name;
    void getinfo(){
        cout<<"Name: "<<name<<endl;
        cout<<"Age: "<<age;
    }

};

int main()
{

    student s1("ankit", 18);
    student s2(s1);
    s2.getinfo();

}