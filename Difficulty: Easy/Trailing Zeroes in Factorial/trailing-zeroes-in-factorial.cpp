class Solution {
  public:
    int trailingZeroes(int n) {
        // code here
        int ans = 0;
        while(n >= 5){
            n /= 5;
            ans += n;
        }
        return ans;
    }
};