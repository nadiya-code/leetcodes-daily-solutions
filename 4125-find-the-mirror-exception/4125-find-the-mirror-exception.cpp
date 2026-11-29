class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        int n=nums.size();
        sort(nums.begin(),nums.end());
        for(int i=0;i<n;i++){
            if(i>0 && nums[i-1]==nums[i]){
                continue;
            }
            string s=to_string(nums[i]);
            reverse(s.begin(),s.end());
            int num = stoi(s);
            if(find(nums.begin(),nums.end(),num)==nums.end()){
                return nums[i];
            }
        }
        return -1;
    }
};