class Solution {
public:
    int reverse(int x) {
        int sum=0;
        while(x){
            int m=x%10;
            if(x>0 and sum>(INT_MAX-m)/10)return 0;
            if(x<0 and sum<(INT_MIN/10))return 0;
            sum=sum*10+m;
            
            x/=10;
        }
        if(x<0)return -(sum);
        else return sum;
    }
};