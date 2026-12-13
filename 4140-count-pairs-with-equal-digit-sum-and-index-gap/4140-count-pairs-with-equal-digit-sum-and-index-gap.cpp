class Solution {
public:
    int func(int x){
        if(x==0)return 0;
        return x%10+func(x/10);
    }
    long long countPairs(vector<int>& nums, int d) {
        int n=nums.size();
        for(int &x: nums){
            x=func(x);
        }
        for(auto i:nums)cout<<i<<" ";
        map<int,vector<int>>mp;
        for(int i=0;i<n;i++){
            mp[nums[i]].push_back(i);
        }
        long long ans=0;
        for(auto &[a,b]:mp){
            int i=0,j=1,m=b.size();
            while(i<m and j<m){
                if(b[j]-b[i]>=d){
                    ans+=m-j;
                    i++;
                }
                else j++;
            }
        }
        return ans;
    }
};