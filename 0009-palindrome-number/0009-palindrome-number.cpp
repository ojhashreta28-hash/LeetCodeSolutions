class Solution {
public:
    bool isPalindrome(int x) {
        if(x<0 || (x%10==0 && x!=0)){
            return false;
        }
        long long rev=0;
        int x1=x;
        while(x1>0){
            int digit=x1%10;
            rev=rev*10+digit;
            x1=x1/10;

        }
        if(x==rev){
            return true;
        }
        else{
            return false;
        }
    }
};