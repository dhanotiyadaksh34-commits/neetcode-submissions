class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        //find the distance of each point and store them in the pq pair 

        priority_queue<pair<double,pair<int,int>>> pq;
        int n = points.size();
        for(int i=0;i<n;i++){
            // for(int j=0;j<2;j++){
            int x = points[i][0];
            int y = points[i][1];
             double  dist = sqrt(x*x + y*y);
                pq.push({dist,{x,y}});
                if(pq.size() > k){
                    pq.pop();
                }
            // }
        }

        vector<vector<int>> ans;
        // for(auto it : pq){
        //     ans.push_back(it.second);
        // }
        while(!pq.empty()){
            pair<int,int> p = pq.top().second;
            vector<int> v ;
            v.push_back(p.first);
            v.push_back(p.second);
            ans.push_back(v);
            // ans
            pq.pop();
        }

        return ans;
    }
};
