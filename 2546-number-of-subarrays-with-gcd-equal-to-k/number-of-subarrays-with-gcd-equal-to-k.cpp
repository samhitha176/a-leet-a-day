class Solution {
public:
    int subarrayGCD(vector<int>& nums, int k) {
        int n=nums.size();
        int cnt=0;
        for(int i=0;i<n;i++) {
            int curr=0;
            for(int j=i;j<n;j++) {
               // if(nums[j]%k!=0) break;
               curr=__gcd(curr,nums[j]);
               if(curr==k)cnt++;
            }
        }
        return cnt;
    }
};