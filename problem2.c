#include<stdio.h>
void shufflearr(int nums[], int n){
    int result[2*n];
    int j=0;
    for(int i=0;i<n;i++){
        result[j++]=nums[i];
        result[j++]=nums[i+n];
    }
    printf("\nShuffled array: ");
    for(int i=0;i<2*n;i++){
        printf("%d ",result[i]);
    }
    printf("\n");
}
int main(){
    int n;
    printf("Enter n(half of array):");
    scanf("%d",&n);
    int size=2*n;
    int nums[size];
    for(int i=0;i<size;i++){
        printf("Enter numbers %d: ", i+1);
        scanf("%d",&nums[i]);
    }
    shufflearr(nums,n);
    return 0;
}