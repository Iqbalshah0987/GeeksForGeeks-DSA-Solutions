class Solution {
  public:
    void mergeArrays(vector<int>& a, vector<int>& b) {
        // code here
        
        int n = a.size();
        int m = b.size();
        int gap = (n+m+1)/2;
        
        while(gap > 0){
            
            int i=0, j=gap;
            while(j < (n+m)){
                // when both i and j in a.
                if(i<n && j<n){
                    if(a[i] > a[j]){
                        swap(a[i], a[j]);
                    }
                }
                // when both i and j in b.
                else if(i>=n && j>=n){
                    if(b[i-n] > b[j-n]){
                        swap(b[i-n], b[j-n]);
                    }
                }
                // when i in a and j in b.
                else{
                    if(a[i] > b[j-n]){
                        swap(a[i], b[j-n]);
                    }
                }
                
                i++; j++;
            }
            
            gap = gap==1 ?0 :(gap+1)/2;
        }
    }
};