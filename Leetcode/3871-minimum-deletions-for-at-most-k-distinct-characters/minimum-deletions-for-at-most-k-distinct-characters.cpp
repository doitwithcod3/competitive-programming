class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> mp(26, 0);
        for (auto it : s) mp[it - 'a']++;

        sort(mp.rbegin(), mp.rend());
        int ans = 0;
        for (int i = k; i < mp.size(); ++i) {
            ans += mp[i];
        }
        return ans;
    }
};