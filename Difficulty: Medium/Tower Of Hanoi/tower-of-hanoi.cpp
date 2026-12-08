class Solution {
  public:
    void check(int n,int from, int to, int aux, int &ans){
        if(n == 1){
            ans++;
            return;
        }
        check( n-1, from,  to,  aux, ans);
        ans++;
        check(n-1,from,to,aux,ans);
    }
    int towerOfHanoi(int n, int from, int to, int aux) {
        // code here
        int ans = 0;
        check(n,from,to,aux,ans);
        return ans;
    }
};