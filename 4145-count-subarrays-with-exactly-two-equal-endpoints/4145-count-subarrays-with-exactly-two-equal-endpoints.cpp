class Solution {
public:
    int countSubarrays(vector<int>& nums) {
        unordered_map<int,int>mp;
        for(auto i:nums)mp[i]++;
        int ans=0;
        for(auto &[j,i]:mp){
            ans+=i-1;
        }
        return ans;
    }
};