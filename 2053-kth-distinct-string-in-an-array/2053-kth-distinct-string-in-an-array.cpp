class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int n = arr.size();
        map<string, int> mp;
        for (auto it : arr) {
            mp[it]++;
        }
        vector<string> v;
        for (auto it : arr) {
            if (mp[it] == 1) {
                v.push_back(it);
                mp[it] = 0;
            }
        }
        if (v.size() < k) {
            return "";
        }
        return v[k - 1];
    }
};