/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* numOfBurgers(int tomatoSlices, int cheeseSlices, int* returnSize) {
    int j=(tomatoSlices-2*cheeseSlices)/2;
    int s=cheeseSlices-j;
    int *ans=malloc(2*sizeof(int));
    if(j<0||s<0||tomatoSlices%2!=0){
        *returnSize = 0;
        return NULL;
    }
        ans[0]=j;
        ans[1]=s;
        *returnSize = 2;
    return ans;
}