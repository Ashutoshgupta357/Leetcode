class Solution {
public:
    int secondHighest(string s) {
       set<int>ans;
       for(int i=0;i<s.size();i++){
        if(isdigit(s[i])){
            ans.insert(s[i]-'0');
        }
       }
       if(ans.size()<2){
        return -1;
       }
       vector<int> st(ans.begin(), ans.end());
       return st[st.size()-2];
    
    }
};