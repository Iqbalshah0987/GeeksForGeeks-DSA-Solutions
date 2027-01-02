class Solution {
  public:
    bool validTime(vector<int> &arr, int k, int timelimit){
        int n = arr.size();
        int painter=1;
        int timesum=0;
        
        for(int i=0; i<n; i++){
            
            if(timesum+arr[i] <= timelimit){
                timesum += arr[i];
            }else{
                painter++;
                
                if(painter > k || arr[i] > timelimit){
                    return false;
                }
                
                timesum = arr[i];
            }
        }
        
        return painter <= k;
    }
    int minTime(vector<int>& arr, int k) {
        // code here
        
        int n = arr.size();
        
        int mintime = *max_element(arr.begin(), arr.end());
        int maxtime = accumulate(arr.begin(), arr.end(), 0);
        int res=0;
        
        // for(int i=mintime; i<=maxtime; i++){
            
        //     if(validTime(arr, k, i)){
        //         res = i;
        //         break;
        //     }
        // }
        
        
        int low=mintime, high=maxtime;
        while(low <= high){
            
            int mid = low + (high-low)/2;
            
            if(validTime(arr, k, mid)){
                res = mid;
                high = mid-1;
            }else{
                low = mid+1;
            }
        }
        
        return res;
    }
};