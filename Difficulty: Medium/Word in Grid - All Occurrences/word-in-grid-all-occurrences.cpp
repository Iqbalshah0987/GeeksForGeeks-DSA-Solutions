class Solution {
  public:
    bool validCoord(int x, int y, int n, int m){

        if(x<0 || x>=n) return false;
        if(y<0 || y>=m) return false;

        return true;
    }
    bool findWord(vector<vector<char>> &mat, int row, int col, string &word, int index, int x, int y){
        int n=mat.size();
        int m=mat[0].size();
        
        if(index == word.size()) return true;
        
        if(validCoord(row, col, n, m) && mat[row][col]==word[index]){
            return findWord(mat, row+x, col+y, word, index+1, x, y);
        }
        
        return false;
    }
    vector<vector<int>> searchWord(vector<vector<char>> &mat, string &word) {
        // Code here
        vector<vector<int>> ans;
        
        int n=mat.size();
        int m=mat[0].size();
        
        vector<vector<int>> dir = {{0, 1}, {0, -1}, {-1, 0}, {1, 0}, {-1, -1}, {-1, 1}, {1, -1}, {1, 1}};
        
        for(int i=0; i<n; i++){
            for(int j=0; j<m; j++){
                for(int k=0; k<dir.size(); k++){
                    
                    if(findWord(mat, i, j, word, 0, dir[k][0], dir[k][1])){
                        ans.push_back({i, j});
                        break;
                    }
                }
            }
        }
        
        return ans;
    }
};