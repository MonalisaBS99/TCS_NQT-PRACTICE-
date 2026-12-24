class Solution {
public:
    bool isHarshad(int n) {
        // Your code goes here
        int sum=0;
        int o_n=n;
        while(n>0)
        {
            sum+=(n%10);
            n=n/10;
        }
        if(o_n%sum==0)return true;
        return false;
    }

};
