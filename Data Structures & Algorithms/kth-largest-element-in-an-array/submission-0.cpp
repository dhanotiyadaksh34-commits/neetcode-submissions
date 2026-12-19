class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        //offset is 1000 and then subtracting from n in that way t.c = s.c = o(2001)

        int offset = 1000;
        vector<int> freq(2001,0);
        for(auto it : nums){
            freq[it + offset]++;
        }
        for(int i=2000;i>=0;i--){
            if(k-freq[i] > 0){
                k-=freq[i];
            }
            else{
                return i - 1000;
            }
        }

        return 0;
    }
};
