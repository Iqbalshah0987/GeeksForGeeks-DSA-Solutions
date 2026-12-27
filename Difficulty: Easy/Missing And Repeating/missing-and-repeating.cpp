class Solution {
  public:
    vector<int> findTwoElement(vector<int>& arr) {
        // code here
        
        int n = arr.size();
        
        // step 1:
        int xr=0;
        for(int i=0; i<n; i++){
            xr ^= arr[i];
            xr ^= (i+1);
        }
        
        // step 2:
        int rightmost = xr & ~(xr-1);
        
        // step 3:
        int zeros=0, ones=0;
        for(int i=0; i<n; i++){
            
            if(arr[i] & rightmost){
                ones ^= arr[i];
            }else{
                zeros ^= arr[i];
            }
            
            if((i+1) & rightmost){
                ones ^= (i+1);
            }else{
                zeros ^= (i+1);
            }
        }
        
        // step 4:
        int cnt=0;
        for(int i=0; i<n; i++){
            if(arr[i] == zeros){
                cnt++;
            }
        }
        
        if(cnt==2) return {zeros, ones};
        
        return {ones, zeros};
    }
};