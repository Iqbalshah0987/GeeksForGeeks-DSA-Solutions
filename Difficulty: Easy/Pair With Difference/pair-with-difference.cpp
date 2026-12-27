class Solution {
  public:
    bool findPair(vector<int> &arr, int x) {
        // code here
        
        unordered_set<int> exist;
        for(int num: arr){
            if(exist.count(num-x) || exist.count(num+x)){
                return true;
            }
            
            exist.insert(num);
        }
        
        return false;
    }
};
