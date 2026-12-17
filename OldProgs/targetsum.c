#include <stdio.h>
#include <stdlib.h>

/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* twoSum(int* numbers, int numbersSize, int target, int* returnSize) {
    int i,j,k,l,r;
    int*a=malloc(2*sizeof(int));
    *returnSize=2;
    l=0;r=numbersSize-1;
    while(l<r){
        int sum=numbers[l]+numbers[r];
        if(sum==target){a[0]=l+1;a[1]=r+1;return a;}
        else if (sum<target) l++;
        else r--;
    }

    return 0;
}

int main(){
    int n,t;
    scanf("%d %d",&n,&t);
    int *a=malloc(n*sizeof(int));
    for(int i=0;i<n;i++){
         scanf("%d",&a[i]);
    }
    int returnSize;
    int *arr2=twoSum(a,n,t,&returnSize);
    printf("%d %d\n",arr2[0],arr2[1]);
}