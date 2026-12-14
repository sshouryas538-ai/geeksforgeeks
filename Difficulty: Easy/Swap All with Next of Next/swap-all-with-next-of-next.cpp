class Solution {
  public:
    void swapElements(vector<int>& arr) {
        // code here
        if(arr.size()<=2) return;
        for(int i=0;i<arr.size()-2;i++){
            swap(arr[i],arr[i+2]);
        }
    }
};