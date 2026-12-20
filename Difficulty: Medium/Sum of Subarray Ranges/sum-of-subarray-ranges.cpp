class Solution {
  public:
    int subarrayRanges(vector<int>& arr) {
        // code here
        vector<int>nge(arr.size(),arr.size()),nse(arr.size(),arr.size());
        vector<int>pge(arr.size(),-1),pse(arr.size(),-1);
        stack<int>nlarge,nsmalle,plarge,psmall;
        for(int i=0;i<arr.size();i++){
            while(!nlarge.empty() && arr[nlarge.top()] <= arr[i]){
                nge[nlarge.top()] = i;
                nlarge.pop();
            }
            while(!nsmalle.empty() && arr[nsmalle.top()] >= arr[i]){
                nse[nsmalle.top()] = i;
                nsmalle.pop();
            }
            while(!plarge.empty() && arr[plarge.top()] <= arr[i]){
                plarge.pop();
            }
            if(!plarge.empty()){
                pge[i] = plarge.top();
            }
            while(!psmall.empty() && arr[psmall.top()] >= arr[i]){
                psmall.pop();
            }
            if(!psmall.empty()){
                pse[i] = psmall.top();
            }
            nlarge.push(i);
            nsmalle.push(i);
            plarge.push(i);
            psmall.push(i);
        }
        long long first = 0, second = 0;
        for(int i=0;i<arr.size();i++){
            first += 1LL*arr[i]*(nge[i]-i)*(i-pge[i]);
            second += 1LL*arr[i]*(nse[i]-i)*(i-pse[i]);
        }
        return first-second;
    }
};