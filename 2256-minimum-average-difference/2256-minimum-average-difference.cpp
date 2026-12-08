class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        vector<long long>num(n);
        int minimum=INT_MAX;
        int index=0;
        num[0]=nums[0];
        for(int i=1;i<n;i++){
            num[i]=nums[i]+num[i-1];
        }
        for(int i=0;i<n;i++){
            int left=num[i]/(i+1);
            int right=0;
            if(i!=n-1){
                right=(num[n-1]-num[i])/(n-i-1);
            }
            int avg=abs(left-right);
            if(minimum>avg){
                index=i;
                minimum=avg;
            }
        }
        return index;
    }
};