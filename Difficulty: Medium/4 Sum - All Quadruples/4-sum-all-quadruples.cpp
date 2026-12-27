class Solution {
  public:
    vector<vector<int>> fourSum(vector<int> &arr, int target) {
        // code here
        vector<vector<int>> ans;
        
        int n = arr.size();
        sort(arr.begin(), arr.end());
        
        for(int i=0; i<n-3; i++){
            if(i>0 && arr[i-1]==arr[i]) continue;
            
            for(int j=i+1; j<n-2; j++){
                if(j>i+1 && arr[j-1]==arr[j]) continue;
                
                int s=j+1, e=n-1;
                while(s < e){
                    int sum = arr[i]+arr[j]+arr[s]+arr[e];
                    
                    if(sum == target){
                        ans.push_back({arr[i], arr[j], arr[s], arr[e]});
                        s++;
                        e--;
                        
                        while(s < e && arr[s-1]==arr[s]) s++;
                        while(s < e && arr[e]==arr[e+1]) e--;
                    }else if(sum > target){
                        e--;
                    }else{
                        s++;
                    }
                }
            }
        }
        
        
        return ans;
    }
};