class Solution {
  public:
    int nthDigit(int n) {
        // code here
        long long length = 1, count = 9 , start = 1;
        while(n > count*length){
            n -= count*length;
            count *= 10;
            start *= 10;
            length++;
        }
        long long number = start + (n-1)/length;
        string check = to_string(number);
        return check[(n-1)%length] - '0';
    }
};