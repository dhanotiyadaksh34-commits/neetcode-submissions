class Solution {
public:
    vector<int> countBits(int n) {
        vector<int> ans(n+1,-1);
        ans[0] = 0;
        for(int i=1;i<=n;i++){
            int x = i;
            int count = 0;
            while(x){
                x = x&(x-1);
                count++;
                if(ans[x]!=-1){
                    ans[i] = ans[x] + count;
                    break;
                }
            }
        }
        return ans;
    }
};
