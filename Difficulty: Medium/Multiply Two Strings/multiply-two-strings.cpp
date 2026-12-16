class Solution {
  public:
    string multiplyStrings(string &s1, string &s2) {
        // code here
        bool negative = false;

        if(s1[0] == '-') {
            negative = !negative;
            s1 = s1.substr(1);
        }

        if(s2[0] == '-') {
            negative = !negative;
            s2 = s2.substr(1);
        }

        // Remove leading zeroes
        int p1 = s1.find_first_not_of('0');
        int p2 = s2.find_first_not_of('0');

        if(p1 == string::npos || p2 == string::npos)
            return "0";

        s1 = s1.substr(p1);
        s2 = s2.substr(p2);
        if(s1 == "0" || s2 == "0") return "0";
        string ans(s1.size()+s2.size(),'0');
        for(int i=s2.size()-1;i>=0;i--){
            int carry = 0;
            for(int j=s1.size()-1;j>=0;j--){
                int first = s1[j] - '0';
                int second = s2[i] - '0';
                int temp = (first*second) + carry + (ans[i+j+1] -'0');
                carry = temp/10;
                int digit = temp%10;
                ans[i+j+1] = digit + '0';
            }
            ans[i] = carry + '0';
        }
        
        int str = 0, check = 0;
        for(int i=0;i<ans.size();i++){
            if(ans[i] == '0' && check == 0){
                str++;
            }else{
                check++;
            }
        }
        ans = ans.substr(str);
        if(negative)
            ans = "-" + ans;
        return ans;
    }
};