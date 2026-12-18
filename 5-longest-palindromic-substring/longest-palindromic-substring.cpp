class Solution {
public:
    string longestPalindrome(string s) {
        int n=s.size();
        int beststart=0, bestlen=1;

        for(int i=0;i<n;i++){
            for(int k = 0; k < 2; k++){       
                int l=i,r=i+k;
                while(l>=0 && r<n && s[l]==s[r]){
                    l--;
                    r++;
                }
                int len=r-l-1;
                if (len> bestlen) {
                    bestlen=len;
                    beststart = l+1;
                }
            }
        }
        return s.substr(beststart, bestlen);
        
        
    }
};