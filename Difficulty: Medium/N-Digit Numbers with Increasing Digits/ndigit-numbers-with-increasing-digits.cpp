class Solution {
  public:
  void ans(int n,int temp,int last, vector<int>&arr){
      if(n == 0){
          arr.push_back(temp);
          return;
      }
      for(int i=last+1;i<=9;i++){
          int newTemp = (temp*10) + i;
          ans(n-1,newTemp,i,arr);
      }
  }
    vector<int> increasingNumbers(int n) {
        // code here
        vector<int>arr;
        if(n == 1){
            for(int i=0;i<=9;i++){
                arr.push_back(i);
            }
        }
        else ans(n,0,0,arr);
        return arr;
    }
};