class Solution {
  public:
    int findMin(vector<int>& arr) {
        // code here
        int low=0, high=arr.size()-1;
        
        while(low < high){
            
            // if current rang is sorted
            if(arr[low] < arr[high]){
                return arr[low];
            }
            
            int mid = low + (high-low)/2;
            if(arr[mid] > arr[high]){
                low = mid+1;
            }else{
                high = mid;
            }
        }
        
        return arr[low];
    }
};