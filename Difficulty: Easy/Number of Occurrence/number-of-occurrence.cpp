class Solution {
  public:
    int countFreq(vector<int>& arr, int target) {
        unordered_map<int,int>mp;
        for(auto &i:arr)
         mp[i]++;
        return mp[target];
    }
};
