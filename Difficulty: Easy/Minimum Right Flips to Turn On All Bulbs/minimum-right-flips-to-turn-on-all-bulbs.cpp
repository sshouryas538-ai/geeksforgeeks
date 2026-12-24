class Solution {
  public:
    int countFlips(vector<int>& arr) {
        // code here
        int cnt = 0;
        for(int i=0;i<arr.size();i++){
            if(cnt%2 == 0 && arr[i] == 1 || cnt%2 != 0 && arr[i] == 0) continue;
            cnt++;
        }
        return cnt;
    }
};