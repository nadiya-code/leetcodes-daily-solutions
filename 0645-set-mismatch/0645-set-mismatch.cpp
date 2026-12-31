class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
        int repeated=0;
        int missing=0;
        for(int i=0;i<nums.size();i++){
            int idx=abs(nums[i])-1;
            if(nums[idx]<0){
                repeated=abs(nums[i]);
            }
            else{
                nums[idx]=-nums[idx];
            }
        }
        for(int i=0;i<nums.size();i++){
            if(nums[i]>0){
                missing=i+1;
                break;
            }
        }
        return {repeated,missing};
    }
};