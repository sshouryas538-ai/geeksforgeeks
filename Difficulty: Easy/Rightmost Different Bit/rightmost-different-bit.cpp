class Solution {
  public:
    int posOfRightMostDiffBit(int m, int n) {
        //  code here
        int ans = 1;
        while(n>0 && m>0){
            if((n&1) != (m&1)) return ans;
            ans++;
            n = n>>1;
            m = m>>1;
        }
        if(n != 0 || m!=0) return ans;
        return -1;
    }
};