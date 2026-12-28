class Solution {
public:
    vector<string> letterCombinations(string digits) {
        vector<string> res;
        if(digits.empty()) return res;

        string path;
        dfs(digits, 0, path, res);
        return res;
        
    }

private:
    const vector<string> mp= {"", "", "abc", "def", "ghi", "jkl", "mno", "pqrs", "tuv", "wxyz"};
    void dfs(const string& digits, int idx, string& path, vector<string>& res){
        if(idx == (int)digits.size()){
            res.push_back(path);
            return;
        }

        for(char c : mp[digits[idx] - '0']) {
            path.push_back(c);
            dfs(digits, idx+1, path, res);
            path.pop_back();
        }
    }
};