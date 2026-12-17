class Solution {
   public:
    bool isAnagram(string s, string t) {
        map<char, int> mp1, mp2;
        for (auto it : s) {
            mp1[it]++;
        }
        for (auto it : t) {
            mp2[it]++;
        }

        for (int i = 0; i < 26; i++) {
            if (mp1[i + 'a'] != mp2[i + 'a']) {
                // ok=false;
                return false;
            }
        }

        return true;
    }
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        int n = strs.size();
        vector<bool> vis(n, false);

        vector<vector<string>> ans;

        // for (int i = 0; i < n; i++) {
        //     if (!vis[i]) {
        //         // vis[i] = true;
        //         string s = strs[i];
        //         vector<string> v;
        //         for (int j = i; j < n; j++) {
        //             if (!vis[j]) {
        //                 string t = strs[j];
        //                 if (isAnagram(s, t)) {
        //                     vis[j] = true;
        //                     v.push_back(t);
        //                 }
        //             }
        //         }
        //         ans.push_back(v);
        //     }
        // }
        //the above solutoins is the brute force solution

        unordered_map<string,vector<string>> mp;
        // for(int i=0;i<n;i++){
        //     string s = strs[i];
        //     // sort(strs[i]);
        //     sort(s.begin(),s.end());
        //     mp[s].push_back(strs[i]);
        // }

        // for(auto it : mp){
        //     ans.push_back(it.second);
        // }

        for(auto s : strs){
        vector<int> count(26,0);
            for(auto it : s){
                count[it - 'a']++;
            }
            string key = to_string(count[0]);
            for(int i=1;i<26;i++){
                key+= "#" + to_string(count[i]);
            }

            mp[key].push_back(s);
        }

        for(auto it : mp){
            ans.push_back(it.second);
        }
        return ans;
    }
};
