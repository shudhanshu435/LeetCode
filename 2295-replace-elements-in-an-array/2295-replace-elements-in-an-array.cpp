class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& op) {
        unordered_map<int,int>mp,p;
        for(auto i:op){
            int a=i[0],b=i[1];
            if(mp.find(a)!=mp.end()){
                mp[b]=mp[a];
                mp.erase(a);
            }
            else mp[b]=a;
        }
        for(auto i:mp)p[i.second]=i.first;
        for(auto &i:nums){
            if(p[i]!=0)i=p[i];
        }
        return nums;
    }
};