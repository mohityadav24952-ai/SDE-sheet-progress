class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        int n = points.size();
        int d = 0;

        //priority_queue<int,vector<int>,greater<int>>pq;

        priority_queue<pair<int,int>>pq;

        for(int i=0 ; i<n ; i++){

                d = points[i][0]*points[i][0] + points[i][1]*points[i][1];

                pq.push({d,i});

        }

        vector<vector<int>>ans;

        while(pq.size()>k){
            pq.pop();
        }

        while(!pq.empty()){
            ans.push_back(points[pq.top().second]);
            pq.pop();
        }

        return ans;
        


    }
};