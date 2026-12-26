class Solution {
public:
    int subtractProductAndSum(int n) {
        int s=0,p=1;
        int n1=n;
        while(n1!=0){
            int digit=n1%10;
            s=s+digit;
            p=p*digit;
            n1=n1/10;
        }
        return p-s;
    }
};