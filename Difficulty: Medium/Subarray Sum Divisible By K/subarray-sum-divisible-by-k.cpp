class Solution {
  public:
    // Function to count the number of subarrays with a sum that is divisible by K
    int subCount(vector<int>& arr, int k) {
        // Your code goes here
        unordered_map<int,int>mpp;
        mpp[0]++;
        long long  sum = 0, rem = 0, ans =0;
        for(int i=0;i<arr.size();i++){
            sum += arr[i];
            rem = (sum%k+k)%k;
            if(mpp.find(rem) != mpp.end()) ans += mpp[rem];
            mpp[rem]++;
        }
        return ans;
    }
};

