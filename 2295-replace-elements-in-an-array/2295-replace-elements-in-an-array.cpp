class Solution {
public:
    vector<int> arrayChange(vector<int>& nums,
                            vector<vector<int>>& operations) {
        int n = nums.size();
        unordered_map<int, int> mp;
        for (int i = 0; i < n; i++) {
            mp[nums[i]] = i + 1;
        }
        int m = operations.size();
        for (int i = 0; i < m; i++) {
            int a = operations[i][0];
            int b = operations[i][1];
            int val = mp[a];
            nums[val-1] = b;
            mp[b] = val;
        }
        return nums;
    }
};