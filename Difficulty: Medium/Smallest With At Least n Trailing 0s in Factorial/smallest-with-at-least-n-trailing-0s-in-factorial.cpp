class Solution {
  public:
    int findNum(int n) {
        // code here
        
        int low=0, high=n*5;
        while(low < high){
            
            int mid = low + (high-low)/2;
            
            int count=0, prod=5;
            while(prod <= mid){
                count += mid/prod;
                prod *= 5;
            }
            
            if(count >= n){
                high = mid;
            }else{
                low = mid+1;
            }
        }
        
        return low;
    }
};