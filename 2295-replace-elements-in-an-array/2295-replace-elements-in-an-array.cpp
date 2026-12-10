class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int>mp;
        int n=nums.size();
        for(int i=0;i<n;i++){
            mp[nums[i]]=i;
        }
        for(auto &o :operations){
            int oldval=o[0];
            int newval=o[1];
            int index=mp[oldval];
            nums[index]=newval;
            mp.erase(oldval);
            mp[newval]=index;
        }
        return nums;
    }
};