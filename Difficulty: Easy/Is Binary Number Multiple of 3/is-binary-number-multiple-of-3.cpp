class Solution {
  public:
    bool isMultipleOf3(string& s) {
        // code here
       int even = 0, odd = 0;
        for(int i=s.size()-1;i>=0;i--){
                if(s[i] == '1'){
                if(i%2==0) even++;
                else odd++;
            }
        }
        return (abs(even-odd)%3==0);
    }
};


// 3 :- 0011
// 6 :- 0110
// 9 :- 1001
// 12:- 1100
// 15:- 1111
// 18 :- 10010


