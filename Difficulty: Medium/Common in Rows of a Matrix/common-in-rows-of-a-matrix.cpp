class Solution {
  public:
    int distinct(vector<vector<int>>& mat) {
        // code here
        
        unordered_map<int, int> freq;
        
        int row=mat.size(), col=mat[0].size();
        for(int i=0; i<row; i++){
            for(int j=0; j<col; j++){
                freq[mat[i][j]]++;
            }
        }
        
        int common_count=0;
        for(auto [num, count]: freq){
            if(count >= row){
                common_count++;    
            }
        }
        
        return common_count;
    }
};