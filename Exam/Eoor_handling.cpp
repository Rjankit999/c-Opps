#include <iostream>
using namespace std;


int main()
{
   int a=10, b=2;
   try{
    if(b==0)
    throw b;
    cout<<a/b;
   }
   catch(int x){
    cout<<"Division by zeor is not allowed";
   }


}