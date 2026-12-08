#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int threshold = nums.size() / 2;
        unordered_map<int, int> frequencies;
        for (int value : nums) {
            frequencies[value]++;
            if (frequencies[value] > threshold) {
                return value;
            }
        }
        return -1;
    }
};