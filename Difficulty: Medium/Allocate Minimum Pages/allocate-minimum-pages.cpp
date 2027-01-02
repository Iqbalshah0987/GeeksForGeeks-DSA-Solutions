class Solution {
  public:
    bool validPageCount(vector<int> &arr, int k, long long pagelimit){
        
        int student=1;
        long long pagesum=0;
        int n = arr.size();
        
        for(int i=0; i<n; i++){
            
            if(pagesum+arr[i] <= pagelimit){
                pagesum += arr[i];
            }else{
                student++;
                
                if(student > k || arr[i] > pagelimit){
                    return false;
                }
                
                pagesum = arr[i];
            }
        }
        
        return student <= k;
    }
    int findPages(vector<int> &arr, int k) {
        // code here
        
        int n = arr.size();
        
        if(n < k) return -1;
        
        long long minpage= *max_element(arr.begin(), arr.end());
        long long maxpage = accumulate(arr.begin(), arr.end(), 0LL);
        int res=0;
        
        // for(long long i=minpage; i<=maxpage; i++){
            
        //     if(validPageCount(arr, k, i)){
        //         res = (int)i;
        //         break;
        //     }
        // }
        
        
        long long low=minpage, high=maxpage;
        while(low <= high){
            long long mid = low + (high-low)/2;
            
            if(validPageCount(arr, k, mid)){
                res = (int)mid;
                high = mid-1;
            }else{
                low = mid+1;
            }
        }
        
        return res;
    }
};