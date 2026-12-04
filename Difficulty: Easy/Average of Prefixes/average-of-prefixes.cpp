class Solution {
  public:
    vector<int> prefixAvg(vector<int> &arr) {
        // code here
        vector<int>ans(arr.size(),0),check(arr.size(),0);
        ans[0] = arr[0];
        check[0] = arr[0];
        for(int i=1;i<arr.size();i++){
            check[i] = arr[i] + check[i-1];
            ans[i] = check[i]/(i+1);
        }
        return ans;
    }
};