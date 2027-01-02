class Solution {
  public:
    int findSetBits(int n){
        int count=0;
        
        while(n>0){
            n = n & (n-1);
            count++;
        }
        
        return count;
    }
    vector<int> sortBySetBitCount(vector<int>& arr) {
        // code here
        stable_sort(arr.begin(), arr.end(), [this](int a, int b){
            return findSetBits(a) > findSetBits(b);
        });
        
        return arr;
    }
};