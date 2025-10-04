class Solution {
public:
    string longestPalindrome(string s) {
        int n=s.size();
        int maxlen=0,start=0,end=0;
        vector<vector<int>> dp(n,vector<int> (n,0));
        for(int i=0;i<n;i++){
            dp[i][i]=1;
            for(int j=0;j<n;j++){
                if(s[i]==s[j] && (i-j<=2 || dp[j+1][i-1])){
                    dp[j][i]=1;
                    if(maxlen<i-j+1){
                        maxlen=i-j+1;
                        start=j;
                        end=i;
                    }
                }
            }
        }
        return s.substr(start,maxlen);
    }
};
