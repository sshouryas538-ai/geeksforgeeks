class Solution {
  public:
    bool equalPartition(vector<int>& arr) {
        // code here
        int total = 0;
        for(auto it:arr) total += it;
        if(total%2 != 0) return false;
        total /= 2;
        vector<bool>dp(total+1,false);
        dp[0] = true;
        for(int i=0;i<arr.size();i++){
            for(int j=total;j>=arr[i];j--){
                if(dp[j-arr[i]]) dp[j] = true;
            }
        }
        return dp[total];
    }
};