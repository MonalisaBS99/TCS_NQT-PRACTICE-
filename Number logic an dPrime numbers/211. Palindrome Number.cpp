bool isNumberPalindrome(int number)
{
    int newNumber=0;
    int originalNumber=number;
    while(number>0)
    {
    newNumber=(newNumber*10LL)+(number%10);
    number=number/10;
    }
    return (newNumber==originalNumber);
}
class Solution {
public:
    bool isPalindrome(int n) {
  return isNumberPalindrome(n);
    }
};
