class Solution {
  public:
    int countSetBits(int n) {
        // code here
        if(n == 0) return 0;
        int check = 1, cnt = 0;
        while(check <= n){
            cnt++;
            check = check << 1;
        }
        check /= 2;
        cnt--;
        int setbit = (check/2)*cnt;
        int middle = (n - check + 1);
        return setbit + middle + countSetBits(n-check);
    }
};
