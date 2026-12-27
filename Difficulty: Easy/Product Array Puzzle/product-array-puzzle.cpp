class Solution {
  public:
    vector<int> productExceptSelf(vector<int>& arr) {
        // code here
        int n = arr.size();
        
        int prod=1, zeros=0, index=-1;
        for(int i=0; i<n; i++){
            if(arr[i] != 0){
                prod *= arr[i];
            }
            
            if(arr[i] == 0){
                zeros++;
                index=i;
            }
        }
        
        vector<int> res(n, 0);
        
        if(zeros > 1) return res;
        
        if(zeros == 1){
            res[index] = prod;
            return res;
        }
        
        for(int i=0; i<n; i++){
            res[i] = prod/arr[i];
        }
        
        return res;
    }
};
