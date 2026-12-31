class Solution {
public:
    vector<int> shuffle(vector<int>& nums, int n) {
        vector<int> shufflee;
        int count=0;
        int x=0;
        int size =nums.size();
        int y =size/2;
        for(int i=0;i<size;i++){
            if(count%2==0){
                shufflee.push_back(nums[x]);
                x++;
            }
            else{
                shufflee.push_back(nums[y]);
                y++;
            }
            count++;
        }
        
        return shufflee;
    }
};