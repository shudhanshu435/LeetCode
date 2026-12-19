class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string ans="";
        int m=s.size();
        for(auto i:words){
            ans+=i;
            if(ans.size()>=m)return (s==ans);
        }
        return 0;
    }
};