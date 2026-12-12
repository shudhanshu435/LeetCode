class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int n=nums.size();
        long long p1=nums[n-1]*1ll*nums[n-2]*100000;
        long long p2=nums[n-1]*-1ll*nums[0]*100000;
        long long p3=nums[0]*1ll*nums[1]*100000;

        return max({p1,p2,p3});
    }
};