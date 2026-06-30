#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> indexes;

        for (int i = 0; i < nums.size(); i++) {
            int need = target - nums[i];

            if (indexes.count(need)) {
                return {indexes[need], i};
            }

            indexes[nums[i]] = i;
        }

        return {};
    }
};
