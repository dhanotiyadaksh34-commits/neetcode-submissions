class Solution {
   public:
    vector<int> topKFrequent(vector<int>& a, int k) {
        unordered_map<int, int> mp;
        int n = a.size();
        for (int i = 0; i < n; i++) {
            mp[a[i]]++;
        }
        // vector<pair<int,int>> v;

        // for(auto it : mp){
        //     v.push_back({it.second,it.first});
        // }

        // sort(v.begin(),v.end(),greater<pair<int,int>> ());

        vector<int> ans;
        // for(int i=0;i<k;i++){
        //     ans.push_back(v[i].second);
        // }
        vector<vector<int>> freq(n + 1);
        for (auto it : mp) {
            freq[it.second].push_back(it.first);
        }

        int count = 0;
        for (int i = n; i >= 0; i--) {
            for (auto it : freq[i]) {
                if (count == k) {
                    // break;
                    return ans;
                }
                ans.push_back(it);
                count++;
            }
        }

        return ans;
    }
};
