class Solution {
  public:
    vector<int> find(vector<int>& arr, int x) {
        // code here
        
        int first = lower_bound(arr.begin(), arr.end(), x) - arr.begin();
        int last = upper_bound(arr.begin(), arr.end(), x) - arr.begin();
        
        if(first >= arr.size() || arr[first]!=x){
            return {-1, -1};
        }
        return {first, last-1};
    }
};