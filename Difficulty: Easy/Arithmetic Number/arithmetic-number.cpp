class Solution {
  public:
    bool inSequence(int a, int b, int c) {
        // code here
        
        if(c==0 && a==b) return true;
        if(c==0 && a!=b) return false;
        
        // Tn = a + (n-1)*d
        // b = a + (n-1)*c
        // b-a = (n-1)*c
        // b-a%c==0 && b-a/c>=0
        // now we need to check completely divisible and n>=0 so
        return (b-a)%c==0 && (b-a)/c>=0;
    }
};