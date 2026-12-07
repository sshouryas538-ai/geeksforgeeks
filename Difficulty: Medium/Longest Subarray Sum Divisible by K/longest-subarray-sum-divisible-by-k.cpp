class Solution {
  public:
    int longestSubarrayDivK(vector<int>& arr, int k) {
        // code here
        unordered_map<int,int>mpp;
        mpp[0] = -1;
        int sum = 0, ans = 0;
        for(int i=0;i<arr.size();i++){
            sum += arr[i];
            int check = ((sum%k)+k)%k;
            if(mpp.find(check) != mpp.end()){
                ans = max(ans, i-mpp[check]);
            }else{
                mpp[check] = i;
            }
        }
        return ans;
    }
};