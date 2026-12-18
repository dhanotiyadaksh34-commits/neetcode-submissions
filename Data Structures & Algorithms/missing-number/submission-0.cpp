class Solution {
public:
    int missingNumber(vector<int>& nums) {

        int n = nums.size();
        int ans = 0;
        if(n%4==0){
            ans = n;
        }
        if(n%4==1){
            ans = 1;
        }
        if(n%4==2){
            ans = n+1;
        }
        if(n%4==3){
            ans = 0;
        }

        int x = 0;
        for(auto it : nums){
            x^=it;
        }

        return (ans^x);
    }
};
