double myPow(double x, int n) {
    long bf=n;
    int neg=0;
    if(n<0){
        neg=1;
        bf=-bf;
    }
    double ans=1;
    while(bf>0){
        if(bf%2==1){
            ans*=x;
        }
        x*=x;
        bf/=2;
    }
    if(neg){
        return 1/ans;
    }
    return ans;
}