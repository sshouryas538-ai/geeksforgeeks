class Solution {
  public:
    int maxDiff(vector<int>& arr) {
        // code here
        sort(arr.begin(),arr.end());
        int ans = 0;
        for(int i=1;i<arr.size();i++){
            ans = max(arr[i]-arr[i-1],ans);
        }
        return ans;
    }
};