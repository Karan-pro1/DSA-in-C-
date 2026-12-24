class Solution {
public:
    string countAndSay(int n){
        string cur = "1";

        for(int step= 2; step <= n; step++){
            string next;
            int i=0;
            while(i< (int)cur.size()){
                int j=i;
                
                while(j< (int)cur.size() && cur[j] == cur[i]) j++;
                next+= to_string(j-i);
                next += cur[i];
                i=j;
            }
            cur = next;
        }
        return cur;
    }
        
    
};