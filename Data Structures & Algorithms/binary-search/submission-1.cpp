class Solution {
public:
    int recBinarySearch(vector<int> &nums,int target,int low,int high){
        if(low>high){
            return -1;
        }
        int mid = low + (high - low)/2;
        if(nums[mid] == target){
            return mid;
        }
        else if(nums[mid] < target){
            return recBinarySearch(nums,target,mid+1,high);
        }
        else if(nums[mid] > target){
            return recBinarySearch(nums,target,low,mid - 1);
        }

        return -1;
    }
    int search(vector<int>& nums, int target) {
        // int low = 0;
        // int n = nums.size();
        // int high = n-1;

        // while(low<=high){
        //     int mid = low + (high - low)/2;
        //     if(nums[mid] == target){
        //         return mid;
        //     }
        //     else if(nums[mid] < target){
        //         low = mid + 1;

        //     }else{
        //         high = mid - 1;
        //     }
        // }

        // return -1;
        int n = nums.size();
        int low = 0,high = n-1;
        int ans = recBinarySearch(nums,target,low,high);

        return ans;
    }
};
