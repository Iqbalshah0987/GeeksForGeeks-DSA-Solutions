class Solution {
  public:
    int minSwaps(vector<int>& arr) {
        // Code here
        
        vector<pair<int, int>> ans;
        for(int i=0; i<arr.size(); i++){
            ans.push_back({arr[i], i});
        }
        
        sort(ans.begin(), ans.end());
        
        int swaps=0;
        for(int i=0; i<ans.size(); i++){
            
            int idx = ans[i].second;
            if(idx == i) continue;
            
            swap(ans[i], ans[idx]);
            swaps++;
            i--;
        }
        
        return swaps;
    }
};