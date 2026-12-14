class Solution {
  public:
    bool isMajority(vector<int>& arr) {
        // code here
        int n = arr.size();
        int check = arr[n/2], idx = -1, end = -1;
        int low = 0,high =arr.size()-1;
        while(low <= high){
            int mid = low + (high - low)/2;
            if(arr[mid] == check){
                idx = mid;
                high = mid - 1;
            }
            else if(arr[mid] > check){
                high = mid - 1;
            }else{
                low = mid + 1;
            }
        }
        low = 0;
        high = arr.size()-1;
        while(low <= high){
            int mid = low + (high - low)/2;
            if(arr[mid] == check){
                end = mid;
                low = mid + 1;
            }
            else if(arr[mid] > check){
                high = mid - 1;
            }else{
                low = mid + 1;
            }
        }
        int temp = end - idx + 1;
        if(temp > n/2) return true;
        return false;
    }
};
