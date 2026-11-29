class Solution {
public:
    int countValidStrings(int n, int k) {
        long long mod=1e9+7;
        long long res=1;
        for(int i=0;i<k;i++) {
          res=(res*26)%mod;
        }
        for(int i=k;k<n;k++) {
            res=(res*25)%mod;
        }
        return res;
    }
};