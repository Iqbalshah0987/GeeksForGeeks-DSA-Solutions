class Solution {
  public:
    double findMedian(vector<int> &arr) {
        // code here.
        
        sort(arr.begin(), arr.end());
        
        int n = arr.size();
        
        if(n%2 == 1){
            return (double)(arr[n/2]);
        }else{
            return (double)(arr[(n/2)-1] + arr[n/2])/2;
        }
    }
};