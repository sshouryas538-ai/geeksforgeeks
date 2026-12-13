class Solution {
  public:
  int check(int n, int k) {
        // code here
        if(n == 1) return 0;
        return (check(n-1,k)+k)%n; 
    }
    int josephus(int n, int k) {
        // code here
        int ans = check(n,k) + 1;
        return ans;
    }
};