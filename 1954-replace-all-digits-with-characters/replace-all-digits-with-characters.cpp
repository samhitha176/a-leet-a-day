class Solution {
public:
    string replaceDigits(string s) {
        int n=s.size();
        string res="";
        for(int i=0;i<n;i++) {
           if(i>0 && isdigit(s[i]) && isalpha(s[i-1])) {
              res+=(s[i]-'0')+s[i-1];
           }
           else {
            res+=s[i];
           }
        }
        return res;
    }
};