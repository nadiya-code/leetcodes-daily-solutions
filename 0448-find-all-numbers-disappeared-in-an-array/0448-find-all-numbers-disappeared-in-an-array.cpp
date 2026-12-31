class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        int size=nums.size();
        vector<int>missingNumbers;
        set<int>s(nums.begin(),nums.end());
        for(int i=1;i<=size;i++){
            if(s.find(i)==s.end()){
                missingNumbers.push_back(i);
            }
        }
        return missingNumbers;
    }
};