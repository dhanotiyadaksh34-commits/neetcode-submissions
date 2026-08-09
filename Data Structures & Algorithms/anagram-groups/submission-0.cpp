class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        int n = strs.size();
        map<vector<int>, vector<string>> mp;

        for (int i = 0; i < n; i++) {
            vector<int> count(26, 0); 
            int m = strs[i].size();
            for (int j = 0; j < m; j++) {
                count[strs[i][j] - 'a']++;  
            }
            mp[count].push_back(strs[i]); 
        }

        vector<vector<string>> a;
        for (auto &it : mp) {
            a.push_back(it.second);
        }
        return a;
    }
};
