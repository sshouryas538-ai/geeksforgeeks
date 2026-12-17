class Solution {
  public:
    int longestSubarray(vector<int>& arr, int k) {
        // code here
        int ans = 0;
        vector<int>prefix(arr.size()+1,0);
        for(int i=1;i<prefix.size();i++){
            prefix[i] = arr[i-1] + prefix[i-1];
        }
        // for(int i=0;i<prefix.size();i++){
        //     if(prefix[i] == k) ans = i;
        // }
        // return ans;
        
        
        unordered_map<int,int>mpp;
        for(int i=0;i<prefix.size();i++){
            int check = prefix[i] - k;
            if(mpp.find(check) != mpp.end()){
                ans = max(ans, i-mpp[check]);
            }
            if(mpp.find(prefix[i]) == mpp.end()){
                mpp[prefix[i]] = i;
            }
        }
        return ans;
    }
};

//[10,0,20,50]

//[10,15,17,24,25,15]

//[-5,3,-11,-9,-5,7]