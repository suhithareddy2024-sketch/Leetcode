int maxProfit(int* prices, int pricesSize) {
    int mp=0;
    int bb=prices[0];
    for(int i=1;i<pricesSize;i++){
        if(prices[i]>bb && mp<prices[i]-bb){
            mp=prices[i]-bb;
        }
        if(bb>prices[i]){
            bb=prices[i];
        }
        
    }
    return mp;
    
}