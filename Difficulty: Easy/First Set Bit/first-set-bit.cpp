class Solution {
  public:
    int getFirstSetBit(int n) {
        // code here
        int ans = 1;
        while(n > 0){
            if((n&1) == 1) return ans;
            ans++;
            n = n>>1;
        }
        return -1;
    }
};