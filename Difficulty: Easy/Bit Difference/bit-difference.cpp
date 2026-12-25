class Solution {
  public:
    int countBitsFlip(int a, int b) {
        // code here
        int ans = 0;
        while(a > 0 && b>0){
            if((a&1)!=(b&1)) ans++;
            a = a>>1;
            b = b>>1;
        }
        while(a>0){
            if((a&1) == 1) ans++;
            a = a>>1;
        }
        
        while(b>0){
            if((b&1) == 1) ans++;
            b = b>>1;
        }
        return ans;
    }
};