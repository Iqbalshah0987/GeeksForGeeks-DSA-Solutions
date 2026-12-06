class Solution {
  public:
    void nextPermutation(vector<int>& arr) {
        // code here
        
        int n=arr.size();
        
        // step 1: find first element which has next is greater element
        int i=n-2;
        while(i>=0 && arr[i] >= arr[i+1]) i--;
        
        // step 2:
        if(i>=0){
            // find first greater element of i from right 
            int j=n-1;
            while(j>=i && arr[j]<=arr[i]) j--;
            
            swap(arr[i], arr[j]);
        }
        
        // step 3:
        reverse(arr.begin()+i+1, arr.end());
    }
};