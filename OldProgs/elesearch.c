#include <stdio.h>
#include <stdlib.h>
/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* searchRange(int* nums, int numsSize, int target, int* returnSize) {
    int *a=malloc(2*(sizeof(int)));
    a[0]=a[1]=-1;
    *returnSize=2;
    int lo=0; int hi=numsSize-1;
    int mid=0;
    while(lo<=hi){
        mid=lo+(hi-lo)/2;
        if(nums[mid]==target){a[0]=mid;hi=mid-1;}
        else if(nums[mid]<target)lo=mid+1;
        else hi=mid-1;
    }
    if(a[0]==-1) return a;
    lo=0; hi=numsSize-1;
    while(lo<=hi){
        mid=lo+(hi-lo)/2;
        if(nums[mid]==target){a[1]=mid;lo=mid+1;}
        else if(nums[mid]<target)lo=mid+1;
        else hi=mid-1;
    }

    return a;

}

int main(){
    int n;
    scanf("%d",&n);
    printf("\n");
    int arr[n];
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    printf("\n");
    int target;
    scanf("%d",&target);
    int returnSize;
    printf("\n");
    int *arr2=searchRange(arr,n,target,&returnSize);
    printf("%d %d\n",arr2[0],arr2[1]);
}