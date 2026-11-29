class Solution {
public:
    int countValidStrings(int n, int k) {
        long long MOD=1e9+7;
        if(k>=n){
            return pow(26,n);
        }
        long long a=26;
        long long first=1;
        long long remain=1;
        int l=k;
        while(l>0){
            if(l%2==1){
                first=(first*a)%MOD;
            }
            a=(a*a)%MOD;
            l/=2;
        }
        a=25;
        l=n-k;
        while(l>0){
            if(l%2==1){
                remain=(remain*a)%MOD;
            }
            a=(a*a)%MOD;
            l/=2;
        }
        return (first*remain)%MOD;
    }
};