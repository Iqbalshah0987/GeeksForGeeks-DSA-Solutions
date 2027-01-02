class Solution {
  public:
    bool validDist(vector<int> &arr, int k, int dist){
        
        int prev = arr[0];
        int cnt=1, n = arr.size();
        
        for(int i=1; i<n; i++){
            if(arr[i]-prev >= dist){
                prev = arr[i];
                cnt++;
            }
        }
        
        return cnt>=k;
    }
    int aggressiveCows(vector<int> &arr, int k) {
        // code here
        sort(arr.begin(), arr.end());
        
        int n=arr.size(), res=0;
        int mindist=1, maxdist=arr.back()-arr[0];
        
        // for(int i=mindist; i<=maxdist; i++){
            
        //     if(validDist(arr, k, i)){
        //         res=i;
        //     }else{
        //         break;
        //     }
        // }
        
        
        int low=mindist, high=maxdist;
        while(low <= high){
            int mid = low + (high-low)/2;
            
            if(validDist(arr, k, mid)){
                res = mid;
                low = mid+1;
            }else{
                high = mid-1;
            }
        }
        
        return res;
    }
};