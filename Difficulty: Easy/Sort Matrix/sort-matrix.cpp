class Solution {
  public:
    vector<vector<int>> sortedMatrix(vector<vector<int>>& mat) {
        // code here
        
        int row=mat.size(), col=mat[0].size();
        vector<int> ans;
        
        for(int i=0; i<row; i++){
            for(int j=0; j<col; j++){
                ans.push_back(mat[i][j]);
            }
        }
        sort(ans.begin(), ans.end());
        
        
        for(int i=0; i<ans.size(); i++){
            mat[i/col][i%col] = ans[i];
        }
        
        return mat;
    }
};