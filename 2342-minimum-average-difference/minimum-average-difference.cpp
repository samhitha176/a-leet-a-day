class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        vector<long long>p(n),s(n);
         p[0]=nums[0];
        for(int i=1;i<n;i++) {
            p[i]=p[i-1]+nums[i];
        }
         s[n-1]=nums[n-1];
         for(int i=n-2;i>=0;i--) {
            s[i]=s[i+1]+nums[i];
         }
         long long mini=LLONG_MAX;
         int idx=-1;
         for(int i=0;i<n;i++) {
            long long f=p[i]/(i+1);
            long long se = (i == n - 1) ? 0 : s[i + 1] / (n - i - 1);
            int diff=abs(f-se);
            if(diff<mini) {
                mini=diff;
                idx=i;
            }
         }
         return idx;

    }
};