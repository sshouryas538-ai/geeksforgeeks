class Solution {
  public:
    bool isPerfect(int n) {
        // code here
        int sum = 1;
        for(int i=2;i<=sqrt(n);i++){
            int check = n/i;
            if(check*i == n){
                sum += check;
                sum += i;
            }
        }
        return (n == sum);
    }
};