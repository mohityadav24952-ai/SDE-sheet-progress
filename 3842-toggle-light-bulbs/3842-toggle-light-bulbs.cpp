class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {

        int n = bulbs.size();
        
        vector<int>ans;

       

        vector<int>check(101,0);

        for(int i=0 ; i<n ; i++){

            if(check[bulbs[i]]==1) check[bulbs[i]]=0;
            else check[bulbs[i]]=1;
           
        }

        for(int i=0;i<101;i++){
            if(check[i]==1) ans.push_back(i);
        }

        return ans;


    }
};