class Solution {
  public:
    int rowWithMax1s(vector<vector<int>> &arr) {
        // code here
        
        int row=arr.size(), col=arr[0].size();
        int i=0, j=col-1, ans=-1;
        
        while(i<row && j>=0){
            
            if(arr[i][j] == 1){
                j--;
                ans = i;
            }else{
                i++;
            }
        }
        
        return ans;
    }
};