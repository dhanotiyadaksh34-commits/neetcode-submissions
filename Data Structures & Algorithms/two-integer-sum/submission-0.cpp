class Solution {
public:
    vector<int> twoSum(vector<int>& a, int target) {
        // sort(nums.begin(),nums.end());
        int n = a.size();
        // int i = 0,j= n - 1;
        // while(i<j){
        //     if(nums[i]+nums[j] == target){
        //         return {i,j};
        //     }
        //     else if (nums[i]+nums[j]>target){

        //     }
        // }
        map<int,int> s;
        for(int i=0;i<n;i++){
            int need = target - a[i];
            if(s.find(need)!=s.end()){
                return {s[need],i};
            }
            else{
                // if()
                s[a[i]] = i;
            }
        }

        return {};
    }
};
