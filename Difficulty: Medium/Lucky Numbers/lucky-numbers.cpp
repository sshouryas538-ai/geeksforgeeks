class Solution {
  public:
    int counter = 2;
    bool isLucky(int n) {
        // code here
        if(counter > n) return true;
        if(n%counter == 0) return false;
        n = n-n/counter;
        counter = counter + 1;
        isLucky(n);
    }
};