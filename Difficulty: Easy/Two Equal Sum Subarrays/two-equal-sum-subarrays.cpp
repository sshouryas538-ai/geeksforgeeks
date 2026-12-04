class Solution {
  public:
    bool canSplit(vector<int>& arr) {
        // code here
        int total = 0;
        for(auto it:arr) total += it;
        vector<int>check(arr.size()+1,0);
        for(int i=1;i<=arr.size();i++){
            check[i] = arr[i-1] + check[i-1];
        }
        for(int i=0;i<check.size();i++){
            if(2*check[i] == total) return true;
        }
        return false;
    }
};