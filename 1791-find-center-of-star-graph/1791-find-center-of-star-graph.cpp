class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map<int,int>ans;
        for(int i=0;i<edges.size();i++){
           
                ans[edges[i][0]]++;
                 ans[edges[i][1]]++;
            
        }
        for(auto a:ans){
            if(a.second==edges.size()){
                return a.first;
            }
        }
        return -1;
    }
};