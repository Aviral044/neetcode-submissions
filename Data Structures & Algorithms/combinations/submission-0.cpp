class Solution {
public:
    vector<vector<int>> res;
    vector<vector<int>> combine(int n, int k) {
        vector<int> combo;
        dfs(n,1,k,combo);
        return res;
    }
    void dfs(int n,int i,int k,auto& combo)
    {
        if(combo.size()==k)
        {
            res.push_back(combo);
            return;
        }
        if(i>n){
            return;
        }
        combo.push_back(i);
        dfs(n,i+1,k,combo);
        combo.pop_back();
        dfs(n,i+1,k,combo);
    }
};