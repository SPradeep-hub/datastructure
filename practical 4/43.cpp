#include<stdio.h>
#include<string.h>
#define max 100
 int top=-1;
char arr[max];
int main(){
 char str[100];
 printf("Enter the string:");
 scanf("%s",str);
 for(int j=strlen(str)-1;j>=0;j--){
 if(top==max-1){
 printf("overfow stack");
 return 0;
 }
 arr[++top]=str[j];
 }
 while(1){
 if(arr[top]!=str[top]){
 break;
 }
 top--;
 }
 if(top==-1){
 printf("string is palindrome");
 }
 else{
 printf("Not palindrome");
 }
 return 0;
}
