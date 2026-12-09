class Solution {
  public:
  void check(vector<int>&arr , vector<int>&ans, int i){
      if(i >= arr.size()) return;
      int temp = arr[i],show = 0;
      int n = ans.size();
      for(int j=0;j<n;j++){
          show = ans[j] + temp;
          ans.push_back(show);
      }
      check(arr,ans,i+1);
  }
    vector<int> subsetSums(vector<int>& arr) {
        // code here
        vector<int>ans(1,0);
        check(arr,ans,0);
        return ans;
    }
};