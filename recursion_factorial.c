#include <stdio.h>
  long int factorial(int);
int main(){
  int n;
  //Reads the user number:
  scanf("%d", &n);
  printf("n! = %ld", factorial(n));
  return 0;
}
 factorial(int n){
if( n==0){
return 1;
}
else{
return n*fact(n-1);
}
 }
