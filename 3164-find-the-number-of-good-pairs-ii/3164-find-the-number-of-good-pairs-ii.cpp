class Solution {
public:
    long long numberOfPairs(vector<int>& nums1, vector<int>& nums2, int kk) {
        unordered_map<long long,int>mp;
        long long ans=0;
        for(auto i:nums2)mp[i*1ll*kk]++;
        for(auto i:nums1){
            for(int k=1;k<=sqrt(i);k++){
                if(i%k==0){
                    ans+=mp[k];
                    if((i/k)!=k)ans+=mp[i/k];
                }
            }
            // cout<<ans<<endl;
        }
        return ans;
    }
};