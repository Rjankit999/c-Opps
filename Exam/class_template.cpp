#include <iostream>
using namespace std;

template <typename T>
class student
{
    T value;

public:
    student( T x){
        value=x;
    }

    T show(){
    cout << "Valuse is: " <<value;
    }
};

int main()
{

    student<int> s(5);
    s.show();
    
}