class Solution {
  public:
    int findMaxProduct(vector<int>& arr, int k) {
        // code here
        int ans = 1, temp = INT_MIN;
        for(int i=0;i<arr.size();i++){
            ans *= arr[i];
            if(i - k >= 0 && arr[i-k] != 0){
                ans /= arr[i-k];
            }
            temp = max(ans,temp);
        }
        return temp;
    }
};