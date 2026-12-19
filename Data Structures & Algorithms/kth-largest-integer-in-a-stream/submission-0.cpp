class KthLargest {
private:
    int k;
    vector<int> nums;
public:
    KthLargest(int k, vector<int>& nums) {
        this->k = k;
        this->nums = nums;
    }
    
    int add(int val) {
        priority_queue<int,vector<int>,greater<int>> pq;
        nums.push_back(val);
        for(auto it : nums){
            pq.push(it);
            if(pq.size()>k){
                pq.pop();
            }
        }
        // pq.push(val);
        // if(pq.size() > k){
        //     pq.pop();
        // }

        return pq.top();
    }
};
