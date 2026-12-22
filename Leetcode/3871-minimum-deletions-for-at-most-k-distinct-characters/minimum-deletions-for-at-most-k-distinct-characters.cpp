class Solution {
public:
    int minDeletion(string s, int k) {
        int n = s.size();
        map<char, int> mp;
        for (auto it : s) mp[it]++;

        vector<int> frqs;
        for (auto it : mp) frqs.push_back(it.second);

        sort(frqs.rbegin(), frqs.rend());
        int ans = 0;
        for (int i = k; i < frqs.size(); ++i) {
            ans += frqs[i];
        }
        return ans;
    }
};