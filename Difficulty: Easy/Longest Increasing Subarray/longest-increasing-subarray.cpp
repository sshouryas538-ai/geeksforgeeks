class Solution {
  public:
    vector<int> longIncSubArr(vector<int> &arr) {
        // code here
        vector<int>ans(1,arr[0]);
        vector<int>temp(1,arr[0]);
        for(int i=1;i<arr.size();i++){
            if(arr[i] > temp[temp.size()-1]){
                temp.push_back(arr[i]);
            }else{
                if(temp.size() > ans.size()){
                    ans = temp;
                }
                temp = {arr[i]};
            }
        }
        if(temp.size() > ans.size()){
                    ans = temp;
                }
        return ans;
    }
};