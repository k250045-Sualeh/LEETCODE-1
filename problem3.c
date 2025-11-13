#include<Stdio.h>
void transformarr(int nums[],int n){
    for(int i=0;i<n;i++){
        if(nums[i]%2==0){
            nums[i]=0;
        }
        else{
            nums[i]=1;
        }
    }
    for(int i=0;i<n-1;i++){
        for(int j=i+1;j<n;j++){
            if(nums[i]=nums[j]){
                int temp=nums[i];
                nums[i]=nums[j];
                nums[j]=temp;
            }
        }
    }
    printf("\nResult array: ");
    for(int i=0;i<n;i++){
        printf("%d", nums[i]);
    }
    printf("\n");
}
int main(){
    int size;
    printf("Enter how many numbers you want to enter: ");
    scanf("%d",&size);
    int nums[size];
     for (int i=0;i<size;i++) {
        printf("Enter number %d: ", i + 1);
        scanf("%d", &nums[i]);
    }
    transformArr(nums,size);
    return 0;
}