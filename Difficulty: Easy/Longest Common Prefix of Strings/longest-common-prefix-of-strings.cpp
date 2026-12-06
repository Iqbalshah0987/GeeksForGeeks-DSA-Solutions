class Solution {
  public:
    string longestCommonPrefix(vector<string> arr) {
        // code here
        
        sort(arr.begin(), arr.end());
        int n = arr.size();
        
        string first=arr[0];
        string last=arr[n-1];
        
        string ans="";
        for(int i=0; i<first.size(); i++){
            if(first[i] != last[i]){
                break;
            }
            ans += first[i];
        }
        
        return ans;
    }
};