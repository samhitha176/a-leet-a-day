class Solution {
public:
    bool checkSubarraySum(vector<int>& nums, int k) {
      int n=nums.size();
      unordered_map<int,int>mp;
     mp[0]=-1;
      long long sum=0;
      for(int i=0;i<n;i++) {
         sum+=nums[i];
         int rem=sum%k;
         auto it=mp.find(rem);
         if(it!=mp.end()) {
            if(i-it->second>=2) {
                return true;
            }
           
         }
         else {
              mp[rem]=i;
         }

        
      }
      return false;
    }
};