#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n = 11;
    int flage = true;
    for (int i = 2; i < n; i++)
    {
        if (n % i == 0)
        {
            flage = false;
            break;
        }
    }
    if (flage = flage)
    {
        cout << "Priem...";
    }
    else
    {
        cout << "NOt a  Prime...";
    }
}