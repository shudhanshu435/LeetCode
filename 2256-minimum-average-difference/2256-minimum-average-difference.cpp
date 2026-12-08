class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        vector<long long int>vec1,vec2,ans,rer;
        long long int sum=0,cnt=0;
        
        for(long long int i=0;i<nums.size();i++){
            sum+=nums[i];
            cnt++;
            vec1.push_back(sum/cnt);
        }
        reverse(nums.begin(),nums.end());
        vec2.push_back(0);
        sum=0,cnt=0;
        for(long long int i=0;i<nums.size()-1;i++){
            sum+=nums[i];
            cnt++;
            vec2.push_back(sum/cnt);
        }
        reverse(vec2.begin(),vec2.end());
        for(long long int i=0;i<nums.size();i++){
            long long int m=abs(vec1[i]-vec2[i]);
            ans.push_back(m);
        }
        rer=ans;
        sort(ans.begin(),ans.end());
        auto res = find (rer.begin(), rer.end(), ans[0]);
        int result=0;
        if (res != rer.end())
        {
            result = res - rer.begin();
        }
        return result;
        
    }
};