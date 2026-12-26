class Solution {
public:
    int findNumbers(vector<int>& nums) {
        int i;
        int cno=0;
        for(i=0;i<nums.size();i++){
            int count=0;
            int x1=nums[i];
            while(x1>0){
                count++;
                x1=x1/10;
            }
            if(count%2==0){
                cno++;
            }
        }
        return cno;
    }
};