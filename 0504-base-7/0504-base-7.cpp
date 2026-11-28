class Solution {
public:
    string convertToBase7(int num) {
       if(num == 0){
        return "0";
       } 
       string ans = "";
       bool negative = false;

       if(num < 0){
        negative = true;
        num = -num;
       }
       while (num > 0){
        int remainder = num % 7;

        ans = char(remainder + '0') + ans;
        num = num / 7;
       }

       if(negative) {
        ans = "-" + ans;
       }
       return ans;
    }
};