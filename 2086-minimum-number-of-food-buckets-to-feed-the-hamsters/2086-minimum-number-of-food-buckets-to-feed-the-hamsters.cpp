class Solution {
public:
    int minimumBuckets(string s) {
        int n=s.length();
        if(n==1){
            if(s[0]=='H')return -1;
            return 0;
        }
        int cnt=0;
        if(s[0]=='H' and s[1]=='H')return -1;
        if(s[n-1]=='H' and s[n-2]=='H')return -1;
        if(s[0]=='H'){
            cnt++;
            s[1]='#';
        }
        for(int i=1;i<n;i++){
            if(i+1<n and i+2<n and s[i]=='H' and s[i+1]=='H' and s[i+2]=='H')return -1;
            if(s[i]=='H'){
                if(s[i-1]=='#')continue;
                if(i+1<n){
                    if(s[i+1]=='#')continue;
                    if(s[i+1]!='H')s[i+1]='#';
                    cnt++;
                }
                else cnt++;
            }
        }
        return cnt;
    }
};
//  . H H . . . H


