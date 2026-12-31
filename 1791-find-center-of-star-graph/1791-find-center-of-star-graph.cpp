class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map<int,int>mp;
        for(auto edge :edges){
            mp[edge[0]]++;
            mp[edge[1]]++;
        }
        for(auto m:mp){
            if(m.second==mp.size()-1){
                return m.first;
            }
        }
        return 0;
    }
};