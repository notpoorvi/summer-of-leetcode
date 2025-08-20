#include <unordered_map>
#include <iostream>
using namespace std;

int subarraySum(vector<int> &nums, int k)
{
    // Optimal Solution
    int res = 0;
    int currSum = 0;
    unordered_map<int, int> mp;
    for (int i = 0; i < nums.size(); i++)
    {
        currSum += nums[i];
        if (currSum == k)
        {
            res++;
        }
        if (mp.find(currSum - k) != mp.end())
        {
            res += mp[currSum - k];
        }
        mp[currSum] += 1;
    }
    return res;
    // Brute Force
    /*
    int res = 0;
    for (int i = 0; i < nums.size(); i++) {
        int currSum = 0;
        for (int j = i; j < nums.size(); j++) {
            currSum += nums[j];
            if (currSum == k) {
                res++;
            }
        }
    }
    return res;
    */
}