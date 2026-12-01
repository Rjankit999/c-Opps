#include <bits/stdc++.h>
using namespace std;
class Animal
{
public:
    virtual void sound()
    {
        cout << "Animal makes a sound....";
    }
};

class Dog : public Animal
{
public:
    void sound()
    {
        cout << "Dog barks....";
    }
};

int main()
{
    Animal *ptr;
    Dog d;
    ptr=&d;
    ptr-> sound();
}