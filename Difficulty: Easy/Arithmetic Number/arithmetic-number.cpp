class Solution {
  public:
    bool inSequence(int a, int b, int c) {
        // code here
        if(a == b) return true;
        if(c == 0){
            return false;
        }
        int n = (b-a)/c + 1;
        int final = a + (n-1)*c;
        return final==b;
    }
};