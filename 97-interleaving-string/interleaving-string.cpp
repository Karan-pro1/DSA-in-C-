class Solution {
public:
    bool isInterleave(string s1, string s2, string s3) {
        int a=s1.size(), b=s2.size();
        if(a+b != (int)s3.size()) return false;

        vector<bool> dp(b+1, false);
        dp[0]=true;

        for(int i=0; i<=a; i++){
            for(int j=0; j<=b; j++){
                if(i>0) dp[j]= dp[j] && s1[i-1] == s3[i + j -1];
                else if(j==0)
                    continue;
                
                if(j>0)  dp[j] = dp[j] || (dp[j-1] && s2[j-1] == s3[i +j-1]);

            }
        }
        return dp[b];
    }
};