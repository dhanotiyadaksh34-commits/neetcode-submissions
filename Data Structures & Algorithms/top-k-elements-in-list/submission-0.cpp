class Solution {
public:
    vector<int> topKFrequent(vector<int>& a, int k) {
        map<int,int> mp;
        int n = a.size();
        for(int i=0;i<n;i++){
            mp[a[i]]++;
        }
        vector<pair<int,int>> v;

        for(auto it : mp){
            v.push_back({it.second,it.first});
        }

        sort(v.begin(),v.end(),greater<pair<int,int>> ());

        vector<int> ans;
        for(int i=0;i<k;i++){
            ans.push_back(v[i].second);
        }

        return ans;
    }
};
