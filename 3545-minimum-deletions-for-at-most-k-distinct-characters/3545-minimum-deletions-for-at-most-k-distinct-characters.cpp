class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int>v(26,0);
        for(auto i:s)v[i-'a']++;
        sort(v.rbegin(),v.rend());
        int ans=0;
        for(int i=k;i<26;i++){
            ans+=v[i];
        }
        return ans;
    }
};