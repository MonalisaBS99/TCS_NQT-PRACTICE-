int fact(int n)
{
    if(n<=1)return 1;
    return n*fact(n-1);
}
class Solution {
public:
    string isStrongNumber(int d) {
        // Your code goes here
        long long ans=0;
        int o=d;
        while(d>0)
        {
            ans+=fact(d%10);
            d=d/10;
        }
        if(o==ans)return "Yes";
        else
        return "No";
    }
};
