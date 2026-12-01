#include <iostream>
using namespace std;

template <class T>
void show(T a, T b)
{
    cout << "value: " << a << "," << b;
}
template <class T>
void show(T a, T b, T c)
{
    cout << "value: " << a << "," << b << "," << c;
}

int main()
{
    show(4, 4);
    show(4, 4, 5);
}