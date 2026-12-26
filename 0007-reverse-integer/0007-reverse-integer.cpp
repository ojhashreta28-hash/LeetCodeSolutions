class Solution {
public:
    int reverse(int x) {
        
        int rev=0;
        int x1=x;
        while(x1!=0){
            int digit=x1%10;
            if(rev > INT_MAX / 10 ||
              (rev == INT_MAX / 10 && digit > 7)) {
                return 0;
        }

        if(rev < INT_MIN / 10 ||
              (rev == INT_MIN / 10 && digit < -8)) {
                return 0;
        }

            rev=rev*10+digit;
            x1=x1/10;

        }
        
        return (int)rev;
    }
};