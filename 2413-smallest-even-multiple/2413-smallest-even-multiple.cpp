class Solution {
public:
    int smallestEvenMultiple(int n) {
        
         int nn;

        for(int i=n; i<=2*n; i++) {
            if(i%n==0 && i%2==0) {
                nn=i;
                break;
            }
        }

        return nn;
        
    }
};