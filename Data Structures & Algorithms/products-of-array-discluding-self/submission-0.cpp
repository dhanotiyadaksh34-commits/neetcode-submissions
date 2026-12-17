class Solution {
public:
    vector<int> productExceptSelf(vector<int>& a) {
        int n = a.size();
        
        vector<int> prefMul(n,1);
        vector<int> suffMul(n,1);
        for(int i=1;i<n;i++){
            prefMul[i] = prefMul[i-1] * a[i-1];
        }
        for(int i=n-2;i>=0;i--){
            suffMul[i] = suffMul[i+1] * a[i+1];
        }

        vector<int> ans(n);
        for(int i=0;i<n;i++){
            ans[i] = prefMul[i] * suffMul[i];
        }

        return ans;
    }
};
