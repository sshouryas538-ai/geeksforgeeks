class Solution {
  public:
  int search(vector<int>&arr, int low, int high, int k){
      if(low > high) return -1;
      int mid = low + (high - low)/2;
      if(arr[mid] == k) return mid;
      else if(arr[mid] < k) search(arr,mid+1,high,k);
      else search(arr,low,mid-1,k);
  }
    int binarySearch(vector<int>& arr, int k) {
        // code here
        return search(arr,0,arr.size()-1,k);
    }
};