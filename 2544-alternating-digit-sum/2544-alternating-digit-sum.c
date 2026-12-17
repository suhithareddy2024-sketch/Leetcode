int alternateDigitSum(int n) {
    int count=0,sum=0;
    int dig[10];
    int sign=1;
    while (n){
    dig[count]=n%10;
        n=n/10;
        count++;
    }  
    for(int i=count-1;i>=0;i--){
        sum+=sign*dig[i];
        sign=-sign;

    }
    return sum;
}