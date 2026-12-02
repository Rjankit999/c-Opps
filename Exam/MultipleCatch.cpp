#include <iostream>
using namespace std;

int main()
{
    try
    {
        int n = 2;
        if (n == 1)
        {
            throw 10;
        }

        else if (n == 2)
            throw 20.5;
        else
            throw 'A';
    }
    catch (int x)
    {
        cout << "Integer ";
    }
    catch (double x)
    {
        cout << "doble";
    }
    catch (char x)
    {
        cout << "char";
    }
}