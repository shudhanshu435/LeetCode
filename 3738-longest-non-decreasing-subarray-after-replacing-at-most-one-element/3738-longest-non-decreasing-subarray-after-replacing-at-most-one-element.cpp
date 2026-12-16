class Solution {
public:
    int longestSubarray(vector<int>& a){
        int n=a.size();
        int ans=1;
        vector<int>l(n,1),r(n,1);
        for(int i=1;i<n;i++){
            if(a[i]>=a[i-1])l[i]=l[i-1]+1;
            else l[i]=1;
            ans=max(ans,l[i]);
        }
        for(int i=n-2;i>=0;i--){
            if(a[i]<=a[i+1])r[i]=r[i+1]+1;
            else r[i]=1;
            ans=max(ans,r[i]);
        }
        ans=max(ans,r[0]);
        if(n>1)ans=max(ans,r[1]+1);
    
        ans=max(ans,l[n-1]);
        if(n>1)ans=max(ans,l[n-2]+1);
    
        for(int i=1;i<n-1;i++){
            if(a[i-1]<=a[i+1])ans=max(ans,l[i-1]+r[i+1]+1);
            if(a[i]<a[i-1])ans=max(ans,l[i-1]+1);
            if(a[i]>a[i+1])ans=max(ans,r[i+1]+1);
        }
        return ans;
    }

};