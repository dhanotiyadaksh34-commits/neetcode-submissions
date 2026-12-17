class Solution {
public:
    bool hasDuplicate(vector<int>& a) {
        int n = a.size();
        sort(a.begin(),a.end());
        bool ok = false;
        for(int i=0;i<n-1;i++){
            if(a[i]==a[i+1]){
                ok = true;
                break;
            }
        }

        return ok;
    }
};