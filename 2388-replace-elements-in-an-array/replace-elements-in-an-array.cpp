class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& o) {
        unordered_map<int,int>mp;
        int n=nums.size();
        for(int i=0;i<n;i++) {
            mp[nums[i]]=i;
        }
        for(auto &p:o) {
            int ov=p[0];
            int nv=p[1];
            int idx=mp[ov];
            nums[idx]=nv;
            mp.erase(ov);
            mp[nv]=idx;
        }
        return nums;
    }
};