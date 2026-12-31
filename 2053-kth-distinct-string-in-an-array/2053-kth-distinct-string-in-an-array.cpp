class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int> ans;

        for(auto i : arr){
            ans[i]++;
        }

        int c = 0;

        for(auto s : arr){
            if(ans[s] != 1) continue;

            c++;

            if(c == k) return s;
        }

        return "";
    }
};