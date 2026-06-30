#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool canBeEqual(vector<int>& target, vector<int>& arr) {
        vector<int> count(1001, 0);

        for (int num : target) count[num]++;
        for (int num : arr) count[num]--;

        for (int c : count) {
            if (c != 0) return false;
        }

        return true;
    }
};
