#include <stdio.h>
void runningSum(int nums[], int size){
    for (int i=1;i<size;i++) {
        nums[i]+=nums[i-1];
    }
    printf("Running Sum: ");
    for (int i=0;i<size;i++) {
        printf("%d ", nums[i]);
    }
    printf("\n");
}
int main() {
    int size;
    printf("Enter how many numbers do you want to enter: ");
    scanf("%d", &size);
    int nums[size];
    for (int i=0;i<size;i++) {
        printf("Enter number %d: ", i + 1);
        scanf("%d", &nums[i]);
    }
    runningSum(nums, size);
    return 0;
}