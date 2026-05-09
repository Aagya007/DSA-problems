//LAb 2 MENU for PUSH, POP, 
#include<stdio.h>
#include<stdlib.h>
#define MAX 10
struct stack{
int data[10];
int top;
};
//Push
void push(struct stack *s, int x){
     if(s->top == MAX -1){
     printf("\nStack is full. \n");
}else{
   s->top++;
   s->data[s->top] = x;
printf("\nSucessfuly inserted \n");
}
}
// POP
void pop(struct stack *s){
int deleted_val;
if(s->top==-1){
printf("\nStack is empty \n");
}else{
deleted_val = s->data[s->top--];
printf("\nDeleted sucessfully.\n");
printf("\n %d",s->data[s->top+1]);
}
}
//PEEK
void peek(struct stack *s){
if(s->top==-1){
printf("\nStack is empty \n");
}else{
printf("\n %d\n",s->data[s->top]);
}
}
//DISPLAY
void display(struct stack *s){
if(s->top==-1){
printf("\nStack is empty \n");
}else{
int i;
  for( i=s->top; i>=0; i--){
  printf("%d\n",s->data[i]);
 }
}
}
int main(){
struct stack s;
s.top = -1;
int x, ch;
while (1){
printf("\n \n Stack Operations using Array \n---------");
printf("\n1.PUSH \n2.POP \n3.PEEK \n4.DISPLAY \n5.EXIT");
printf("\nEnter your choice : ");
scanf("%d",&ch);
switch(ch){
case 1:
printf("Enter the number to add: ");
scanf("%d",&x);
push(&s, x);
break;
case 2:
pop(&s);
break;
case 3:
peek(&s);
break;
case 4:
display(&s);
break;
case 5:
exit(0);
default:
printf("\nInvalid Choice.");
}
}
return 0;
}
