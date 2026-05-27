#include <math.h>     //定义数学函数
#include <stdio.h>     //定义输入／输出函数
#include <stdlib.h>    //定义杂项函数及内存分配函数
#include <string.h>  // 包含字符串处理函数的声明

#define MAXsize 100

// #include <iostream>
// #include <bits/stdc++.h>


#include <algorithm>
#include <bits/stdc++.h>

#include <iostream>
using namespace std;

// using namespace std;

// //常用函数如下：
// strlen求字符串长度
// strcmp比较2个字符串是否一样
// strcat字符串连接操作
// strcpy字符串拷贝操作
// strncat字符串连接操作(前n个字符)
// strncpy字符串拷贝操作(前n个字符)
// strchr 查询字串
// strstr 查询子串

typedef int Datatype;

typedef struct {
    Datatype *data;
    int top;
    int capacity;
} MyStack;

// 初始化栈
MyStack *initStack(int capacity) {
    MyStack *stack = (MyStack *)malloc(sizeof(MyStack));

    stack->data = (Datatype *)malloc(capacity * sizeof(Datatype));
    
    stack->top = -1;
    stack->capacity = capacity;
    return stack;
}

// 入栈
void push(MyStack *stack, Datatype value) {
    if (stack->top +1== stack->capacity ) {
        printf("Stack Overflow!\n");
        return;
    }
    stack->data[++stack->top] = value;
}

// 出栈
Datatype pop(MyStack *stack) {
    if (stack->top == -1) {
        printf("Stack Underflow!\n");
        return -1;
    }
    return stack->data[stack->top--];
}

// 查看栈顶元素
Datatype peek(MyStack *stack) {
    if (stack->top == -1) {
        printf("Stack is empty!\n");
        return -1;
    }
    return stack->data[stack->top];
}

// 判断栈是否为空
int isEmpty(MyStack *stack) {
    return stack->top == -1;
}

// 释放栈内存
void freeStack(MyStack *stack) {
    if (stack) {
        free(stack->data);
        free(stack);
    }
}



int b[100];




int feb(int n){

    if(n<2) return 1;

    return feb(n-1)+feb(n-2);

}

void mysort(char *a){

    for(int i=0;i<strlen(a);i++){
        int tmin=a[i];
        int flag=i;
        for(int j=i+1;j<strlen(a);j++){
            if(tmin>a[j]){
                tmin=a[j];
                flag=j;
            }
        }
        char t[1];
        t[0]=a[i];
        a[i]=a[flag];
        a[flag]=t[0];
    }
    for(int k=0;k<strlen(a);k++){
        cout<<a[k];
    }
}

// void tt(char *ans,int n){
//     int maxN0=0,maxN1=0;
//     int N0=0;
//     int N1=0;
//     for(int i=0;i<n;i++){
//         if(ans[i]=='0'){
//             N0++;
//             if((ans[i+1]=='1')&&(i+1)<n){
//                 if(maxN0<N0){
//                     maxN0=N0;
//                     N0=0;
//                 }
//             }
//         }
//         if(ans[i]=='1'){
//             N1++;
//             if((ans[i+1]=='0')&&(i+1)<n){
//                 if(maxN1<N1){
//                     maxN1=N1;
//                     N1=0;
//                 }
//             }
//         }
//         cout<<N0<<" "<<N1<<endl;
//     }
//     cout<<maxN0<<" "<<maxN1;
// }


// for(i=0; ;i++){
    //     if(n%2==1) ans[i]='1';
    //     else ans[i]='0';
    //     n=n/2;
    //     if(n==0){
    //         ans[i+1]='\0';
    //         break;
    //     }
    // }
    // for(int j=i;j>=0;j--){
    //     cout<<ans[j];
    // }

    // int n;

    // char ans[1000];
    

    // float sum=0;
    // float i;
    // for(i=1; ;i++){
    //     sum+=(float)(1/i);
    //     if(sum>=5)
    //         break;
    //     cout<<sum<<endl;;
    // }
    // cout<<i;

typedef struct node{
    int data;
    struct node *lnode,*rnode;
}*tree;


// bool insetnode(tree T,int a){
//     tree t;

// }

// void creatTree(tree &T){

//     int e;

//     cin>>e;

//     if(e==0){
//         return ;
//     }

//     tree T=(tree)malloc(sizeof(node));
//     T->data=e;
//     T->lnode=NULL;

//     T->rnode=NULL;

//     creatTree(T->lnode);

//     creatTree(T->rnode);
    
// }

// node findnode(node *T,int n)
// {
//     if(T!=NULL){
//         if(T->data==n){
//             return *T;
//         }
//         *T=findnode(T->lnode,n);
//         *T=findnode(T->rnode,n);
//     }
// }

union Utype{
    int i;
    float f;
  };
 struct{
  char ch[2];
  int i;
  union Utype u;
  }a;


int main()
{




    

    printf("sizeof(a):%d\n",sizeof(a));


    
    



    return 0;
}