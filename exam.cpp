#include <bits/stdc++.h>
using namespace std;

int main()
{
    vector<int> nums = {8, 8, 7, 6, 5,0};
    int first = nums[0];
    int second = -1;
    for (int i = 1; i < nums.size(); i++)
    {
        if (first > nums[i])
        {   second=first;
           first=nums[i];
        }
        else if(first> nums[i] && second>nums[i]){
            second=nums[i];
        }

       
    }
    cout<<second;
}