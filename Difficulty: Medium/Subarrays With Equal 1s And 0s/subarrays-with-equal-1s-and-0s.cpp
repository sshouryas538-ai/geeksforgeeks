class Solution {
  public:
    int countSubarray(vector<int>& arr) {
        // code here
        vector<int>pefix(arr.size()+1,0);
        for(auto &it: arr){
            if(it == 0){
                it = -1;
            }
        }
        for(int i=1;i<pefix.size();i++){
            pefix[i] = pefix[i-1] + arr[i-1];
        }
        unordered_map<int,int>mpp;
        mpp[0] = 1;
        int ans = 0;
        for(int i=1;i<pefix.size();i++){
            if(mpp.find(pefix[i]) != mpp.end()){
                ans += mpp[pefix[i]];
            }
            mpp[pefix[i]]++;
        }
        return ans;
    }
};