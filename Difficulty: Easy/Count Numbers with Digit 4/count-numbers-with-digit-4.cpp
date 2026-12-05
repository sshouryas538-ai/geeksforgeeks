class Solution {
  public:
    int countNumberswith4(int n) {
        // code here
        int ans = 0;
        for(int i=1;i<=n;i++){
            string num = to_string(i);
            if(num.find('4') != string::npos) ans++;
        }
        return ans;
    }
};
