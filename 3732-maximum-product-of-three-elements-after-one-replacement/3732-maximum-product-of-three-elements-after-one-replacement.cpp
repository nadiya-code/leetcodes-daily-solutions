class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int n=nums.size();
        long long p1=1LL*nums[0]*nums[1];
        long long p2=1LL*nums[0]*nums[n-1];
        long long p3=1LL*nums[n-2]*nums[n-1];
        long long product=max({p1*100000,-p1*100000,p2*100000,-p2*100000,p3*100000,-p3*100000});
        return product;
    }
};