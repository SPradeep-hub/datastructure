#include<stdio.h>
#define stack_size 100
char stack[stack_size];
int top=-1;
void push(char x){
 if(top==stack_size-1){
 return;
 }
 stack[++top]=x;
}
void pop(){
 if(top==-1){
 return;
 }
 top--;
}
int main(){
 int arr_size,check=1;
 printf("Enter the Size of string of parentheses:");
 scanf("%d",&arr_size);
 char arr[arr_size+1];
 printf("Enter the parentheses:");
 scanf("%s",arr);
 for(int i=0;i<arr_size;i++){
 if(arr[i]=='{'||arr[i]=='['||arr[i]=='('){
 push(arr[i]);
 }
 else if(arr[i]=='}'||arr[i]==']'||arr[i]==')'){
 if(top==-1){
 check=0;
 break;
 }
 else if(
 (arr[i]=='}' && stack[top]=='{')||
 (arr[i]==']'&& stack[top]=='[')||
 (arr[i]==')'&& stack[top]=='(')){
 pop();
 }
 }
 else{
 check=0;
 break;
 }
 }
 if(top==-1 && check==1){
 printf("Parentheses are balanced...");
 }
 else{
 printf("Parentheses are unbalanced...");
 }
 return 0;
}