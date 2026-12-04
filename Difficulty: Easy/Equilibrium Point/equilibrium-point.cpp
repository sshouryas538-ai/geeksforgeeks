class Solution {
  public:
    int findEquilibrium(vector<int> &arr) {
        // code here
        int total = 0,ans = -1;
        for(auto it:arr) total += it;
        vector<int>check(arr.size(),0);
        check[0] = arr[0];
        for(int i=1;i<arr.size();i++){
            check[i] = check[i-1] + arr[i];
        }
        for(int i=0;i<arr.size();i++){
            int left = check[i] - arr[i];
            int right = total - check[i];
            if(left == right) return i;
        }
        return -1;
    }
};