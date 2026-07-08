class Solution {
    public long sumAndMultiply(int n) {
    int rev=0;
    while(n>0){
        rev=rev*10+ (n%10);
        n=n/10;
    }
    long x=0;
    int sum=0;
    while(rev>0){
        int digit=rev%10;
        if(digit!=0){
            x=x*10+digit;
            sum+=digit;
        }
        rev=rev/10;
    }
    return x*sum;
    }}