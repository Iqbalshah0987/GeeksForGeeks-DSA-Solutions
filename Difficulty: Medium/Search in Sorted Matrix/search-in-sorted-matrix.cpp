class Solution {
  public:
    bool searchMatrix(vector<vector<int>> &mat, int x) {
        // code here
        
        int row = mat.size();
        int col = mat[0].size();
        
        int low=0, high=row*col-1;
        
        while(low <= high){
            
            int mid = low + (high-low)/2;
            
            int new_row = mid/col;
            int new_col = mid%col;
            
            if(mat[new_row][new_col] == x){
                return true;
            }else if(mat[new_row][new_col] > x){
                high = mid-1;
            }else{
                low = mid+1;
            }
        }
        
        return false;
    }
};