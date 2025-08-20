// Given an array of integers arr[] and a number k, the task is to count the number of subarrays having XOR of their elements as k.

#include <unordered_map>
#include <vector>
#include <iostream>
using namespace std;

int subarrayXor(vector<int> &arr, int k)
{
    // Brute Force
    /*
    int res = 0;
    for (int i = 0; i < arr.size(); i++)
    {
        int currXor = 0;
        for (int j = i; j < arr.size(); j++)
        {
            currXor ^= arr[j];
            if (currXor == k)
            {
                res++;
            }
        }
    }
    */
    //  Optimal
    int res = 0;
    int currXor = 0;
    unordered_map<int, int> mp;
    for (int i = 0; i < arr.size(); i++)
    {
        currXor ^= arr[i];
        mp[currXor]++;
        if (currXor == k)
        {
            res++;
        }
        if (mp.find(currXor xor k) != mp.end())
        {
            res += mp[currXor xor k];
        }
    }
    return res;
}

int main()
{
    vector<int> arr = {5, 6, 7, 8, 9};
    int res = subarrayXor(arr, 5);
    cout << "Result = " << res << '\n';
    return 0;
}