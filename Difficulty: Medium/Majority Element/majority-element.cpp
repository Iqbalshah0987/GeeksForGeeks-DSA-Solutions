class Solution {
  public:
    int majorityElement(vector<int>& arr) {
        // code here
        
        // step 1:
        int candidate=-1, vote=0;
        for(int num: arr){
            
            if(vote == 0){
                candidate = num;
                vote = 1;
            }else if(num == candidate){
                vote++;
            }else{
                vote--;
            }
        }
        
        // step 2:
        int cnt=0;
        for(int num: arr){
            if(num == candidate){
                cnt++;
            }
        }
        
        // step 3:
        if(cnt > arr.size()/2) return candidate;
        
        return -1;
    }
};