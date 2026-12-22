//1) Passing arrays to function as arguments:
#include <stdio.h>

int array_sum(int nums[], int size){
int result=0;
for(int i=0; i <size; i++){
   result+=nums[i];
}
   return result;
}
int main() {
    int arr[5];
    int size= sizeof(arr)/sizeof(arr[0]);
    printf("enter 5 elements:\n");
   for(int i=0; i<size; i++){
    scanf("%d", &arr[i]);
   }
    int result = array_sum(arr, size);
    printf("Sum= %d", result); 
    return 0;
}
//2) Returning arrays from functions:
#include <stdio.h>

int *create_arr(int size){
   static int arr[5]={1,2,3,4,5};
   return arr;
}

int main() {
 int *arr= create_arr(5);
 for(int i=0; i<5; i++){
    printf("%d", arr[i]);
 }
    return 0;
}
