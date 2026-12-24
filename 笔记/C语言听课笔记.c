
//函数指针变量-应该是存放函数的地址 指向函数的指针变量 函数名就是函数的地址
#include<stdio.h>
// int add(int x,int y){
//   return x+y;
// }
// int main(){
//   int(*p)(int,int)=add;
//   // int r=(*p)(3,5);
//   int r=p(3,5);
//   printf("%d\n",r);
//   return 0;
// }
// int main(){
//   ( *(void(*)())0 )();//void(*)()是函数指针类型 类型放括号---强制类型转换 这段代码是在调用0地址处的一个函数 没有参数 没有返回值
//   return 0;
// }
// int main(){
//   void(*my_signal(int,void(*)(int)))(int);//这是一个函数声明 my_signal的返回类型是一个函数指针
//   return 0;
// }
//typedef关键字是用来类型重命名的 eg你觉得unsigned int太麻烦了想重命名：typedef unsigned int uint;
// typedef int*pint_t;
// int main(){
//   int *p1;
//   pint_t p2;
//   return 0;
// }
// typedef int*pint_t;
// int main(){
//  // int *p1,p2;//p1是指针变量 p2是整形；应为：int *p1,*p2;
//  //pint_t p1,p2;//此时都是指针变量
//   return 0;
// }
// typedef int(*parr_t)[5];
// int main(){
//   int a[5]={0};
//   int(*pa)=&a;
//   //int(*)[5] 能不能对这种类型重命名？？？注意看此时有语法要求
//   parr_t pb=&a;
//   return 0;
// }
// int add(int x,int y){
//   return x+y;
// }
// typedef int(*px_t)(int,int);
// int main(){
//   int(*pf1)(int,int)=add;
//   px_t pf2=add;
//   int r=pf2(3,5);
//   printf("%d\n",r);

//   return 0;
// }
// typedef void(*pf_t)(int);
// int main(){
//   //void(*my_signal(int,void(*)(int)))(int);
//   pf_t my_signal(int,pf_t);
//   return 0;
// }
// typedef struct Node{
//   int data;
//   struct Node*next;
// }Node;//对这个结构体类型重命名为Node


//函数指针数组

// int add(int x,int y){
//   return x+y;
// }
// int sub(int x,int y){
//   return x-y;
// }
// int mul(int x,int y){
//   return x*y;
// }
// int div(int x,int y){
//   return x/y;
// }
// int main(){
//   // int(*pf1)(int,int)=add;
//   // int(*pf2)(int,int)=sub;
//   // int(*pf3)(int,int)=mul;
//   // int(*pf4)(int,int)=div;
//   int(*pfa[4])(int,int)={add,sub,mul,div};//函数指针数组
//   return 0;
// }

//函数指针数组的应用------转移表 实现一个计算器 菜单 1：加法 。。。。。。
// int add(int x,int y){
//   return x+y;
// }
// int sub(int x,int y){
//   return x-y;
// }
// int mul(int x,int y){
//   return x*y;
// }
// int div(int x,int y){
//   return x/y;
// }
// void menu(){
//   printf("-----------------------\n");
//   printf("-----1-add--2-sub------\n");
//   printf("-----3-mul--4-div------\n");
//   printf("-------0-exit----------\n");
// }
// int main(){
//   int(*pfa[])(int,int)={NULL,add,sub,mul,div};
//   int input=0;
//   int x=0;int y=0;
//   do{
//     menu();
//     printf("请选择:>");
//     scanf("%d",&input);
//     // switch(input){
//     //   case 1:
//     //   printf("请输入两个操作数：");
//     //     break;
//     //   case 2:
//     //     break;
//     //   case 3:
//     //     break;
//     //   case 4:
//     //     break;
//     //   case 0:
//     //     break;
//     //   default:
//     //   break;
//     // }
//     if(input>=1&&input<=4){
//       printf("请输入两个操作数：");
//       scanf("%d%d",&x,&y);
//       printf("结果是%d\n",pfa[input](x,y));
//     }
//     else if(input==0)
//     printf("退出\n");
//     else
//     printf("输入错误，请重新输入\n");
//   }while(input);
//   return 0;
// }


//回调函数：是一个通过函数指针调用的函数 以上面的计算器为例

// int add(int x,int y){
//   return x+y;
// }
// int sub(int x,int y){
//   return x-y;
// }
// int mul(int x,int y){
//   return x*y;
// }
// int div(int x,int y){
//   return x/y;
// }
// void menu(){
//   printf("-----------------------\n");
//   printf("-----1-add--2-sub------\n");
//   printf("-----3-mul--4-div------\n");
//   printf("-------0-exit----------\n");
// }
// void calc(int(*pf)(int,int)){
//   int x=0;int y=0;int r=0;
//   printf("请输入两个操作数\n");
//   scanf("%d%d",&x,&y);
//   r=pf(x,y);
//   printf("结果是%d\n",r);
// }
// int main(){
//   int input=0;
//   int x=0;int y=0;
//   do{
//     menu();
//     printf("请选择:>");
//     scanf("%d",&input);
//     switch(input){
//       case 1:
//       calc(add);
//         break;
//       case 2:
//       calc(sub);
//         break;
//       case 3:
//       calc(mul);
//         break;
//       case 4:
//       calc(div);
//         break;
//       case 0:
//       printf("退出\n");
//         break;
//       default:
//       printf("请重新输入\n");
//       break;
//     }

//   }while(input);
//   return 0;
// }


//qsort函数：是一个库函数 是用来对数据做排序的（基于快速排序的思想）
//使用qsort函数排序整型数据
// #include<stdlib.h>
// int cmp_int(const void*p1,const void*p2){//要求函数的返回值能体现出p1 p2指向数据的大小
// //   //p1指向的数据大于p2指向的返回大于0的数字 小于则返回小于0 等于则返回0
// //   // if(*(int*)p1>*(int*)p2)
// //   //   return 1;
// //   // else if (*(int*)p1<*(int*)p2)
// //   //   return -1;
// //   // else
// //   //   return 0;
//   return (*(int*)p1-*(int*)p2);
// }
//void print_a(int*a,int sz);
// void test1(){
//   int a[]={9,8,7,6,5,4,3,2,1,10};
//   int sz=sizeof(a)/sizeof(a[0]);
//   qsort(a,sz,sizeof(a[0]),cmp_int);
//   print_a(a,sz);
// }
// struct Stu{
//   char name[20];
//   int age;
// };
// int cmp_stu_by_age(const void*p1,const void*p2){
//   return (*(struct Stu*)p1).age-(*(struct Stu*)p2).age;
// }
#include<string.h>
// cmp_Stu_by_name(const void*p1,const void*p2){
//   return strcmp((*(struct Stu*)p1).name,(*(struct Stu*)p1).name);
// }
// void test2(){
//   struct Stu a[]={{"gaishi",18},{"yingxiong",17},{"Gas",20}};//两个字符串比较大小用strcmp（）
//   int sz=sizeof(a)/sizeof(a[0]);
//   //qsort(a,sz,sizeof(a[0]),cmp_stu_by_age);
//   qsort(a,sz,sizeof(a[0]),cmp_stu_by_name);
// }
// void print_a(int*a,int sz){
//   for(int i=0;i<sz;i++){
//     printf("%d ",a[i]);
//   }printf("\n");
// }
// // void test3(){
// //   struct Stu s={"zhangsan",28};
// //   printf("%s %d\n",s.name,s.age);
// //   struct Stu *ps=&s;
// //   printf("%s %d\n",ps->name,ps->age);//结构体成员访问：1 结构体变量.成员名 2 结构体指针->成员名
// // }
// // int main(){
// //   //test1();//测试qsort排序整型数据
// //   //test2();//测试qsort排序结构体数据
// //   test3();
// //   return 0;
// // }



// //qsort函数的模拟实现
// // 参数依次是数组首地址、元素个数、单个元素的字节数和比较函数。
// // 比较函数返回正数表示左边元素应排在右边元素之后，返回0或负数则不交换。
// // void bubble_sort(void *base, size_t count, size_t size,
// //                  int (*cmp)(const void *, const void *))
// // {
// //     // 用字节指针计算元素地址，避免依赖具体元素类型。
// //     unsigned char *arr = (unsigned char *)base;
// //     size_t i;

// //     // 每一轮把当前未排序部分中最大的元素移动到末尾。
// //     for (i = 0; i + 1 < count; ++i) {
// //         size_t j;
// //         // 如果一整轮都没有交换，说明数组已经有序。
// //         int swapped = 0;

// //         for (j = 0; j + 1 < count - i; ++j) {
// //             // 相邻两个元素在原始字节数组中的起始位置。
// //             unsigned char *left = arr + j * size;
// //             unsigned char *right = left + size;

// //             // 由调用者提供的比较函数决定这两个元素是否需要交换。
// //             if (cmp(left, right) > 0) {
// //                 size_t k;
// //                 // 逐字节交换，适用于任意类型的元素。
// //                 for (k = 0; k < size; ++k) {
// //                     unsigned char tmp = left[k];
// //                     left[k] = right[k];
// //                     right[k] = tmp;
// //                 }
// //                 swapped = 1;
// //             }
// //         }

// //         // 利用冒泡排序的提前结束优化。
// //         if (!swapped) {
// //             break;
// //         }
// //     }
// // }
// void swap(char*buf1,char*buf2,size_t width){
//   size_t i=0;
//   for(i=0;i<width;i++){

//       char tmp=*buf1;
//       *buf1=*buf2;
//       *buf2=tmp;
//       buf1++;
//       buf2++;

//   }
// }
// void bubble_sort(void*base,size_t sz,size_t width,int (*cmp)(const void*p1,const void*p2)){
//   int i=0;
//   for(i=0;i<sz-1;i++){
//     int j=0;
//     for(j=0;j<sz-1-i;j++){
//       //下标为j和下标为j+1的元素
//       //升序

//       if(cmp((char*)base+j*width,(char*)base+(j+1)*width)>0){
//         //交换
//         swap((char*)base+j*width,(char*)base+(j+1)*width,width);
//       }
//     }
//   }
// }
// void test4(){
//   int a[]={9,8,7,6,5,4,3,2,1,10};
//   int sz=sizeof(a)/sizeof(a[0]);
//   bubble_sort(a,sz,sizeof(a[0]),cmp_int);
//   print_a(a,sz);
// }
// int main(){
//   test4();
//   return 0;
// }
//字符函数与字符串函数
    //字符分类函数
#include<ctype.h>
#include<string.h>
// int main(){
// // int r=  isdigit('x');//判断是否为十进制数字'0'到'9'字符
// int r=  islower('8');//判断是否为小写字符
// printf("%d\n",r);
//   return 0;
// }
//练习：将字符串中小写字符全部转换为大写
// int main(){
//   char arr[]="GasHero";
//   int i=0;
//   int sz=sizeof(arr)/sizeof(arr[0]);
//   for(i=0;i<sz;i++){
//     if(islower(arr[i])!=0){
//       arr[i]-=32;
//     }
//   }printf("%s",arr);
//   return 0;
// }
    //字符转换函数tolower&toupper
// int main(){
//   int r=tolower('X');
//   putchar(r);
//   printf("%c",r);
//   return 0;
// }
// int main(){
//   //scanf("%c",&r);
//   int r=getchar();
//   putchar(r);

//   return 0;
// }
    //strlen    strcpy strcat strcmp
    //          strncpy strncat strncmp
    //strstr strtok strerror
//1.。。。。。。。。size_t strlen(const char*str);//'\0'之前的长度
    //注意：两个无符号值相减结果也是无符号值 要相减需进行类型转换

    //strlen的模拟实现：1.计数器2.指针-指针      3.递归:这个方法不需要创建临时变量
// int my_strlen(const char*str){
//   assert(str);
//   if(*str=='\0')
//   return 0;
//   else
//     return 1+my_strlen(str+1);
// }
//char*strcpy(char*destination,const char*source);//拷贝到源字符串的\0为止
// int main(){
//   char arr1[]="abcdef";
//   char arr2[20]={0};
//   strcpy(arr2,arr1);
//   printf("%s",arr2);

//   return 0;
// }
//模拟实现strcpy
// #include<assert.h>
// char*my_strcpy(char*dest,const char*src){
//   char*ret=dest;
//   assert(dest&&src);
// // while(*src!='\0'){
// //   *dest=*src;
// //   dest++;
// //   src++;
// // }*dest=*src;//循环中dest并没有把\0拿下来 这一步需要拿下来
// //能不能不分开处理
// while(*dest++=*src++){
//   ;
// }
//   return ret;
// }
// int main(){
//   char arr1[]="abcdef";
//   char arr2[20]={0};
//   my_strcpy(arr2,arr1);
//   printf("%s",arr2);

//   return 0;
// }
//strcat 字符串追加，把source指向的源字符串中的所有字符追加到destination指向的空间中
// char*my_strcat(char*dest,const char*src){
//   char*ret=dest;
//   while(*dest!='\0'){
//     dest++;
//   }
//   while(*dest++=*src++){
//     ;
//   }
//   return ret;
// }
// int main(){
//   char arr1[20]="hello";
//   char arr2[]="world";
//   //char*pr=strcat(arr1,arr2);
// my_strcat(arr1,arr2);
//   printf("%s\n",arr1);
//   //printf("%s",pr);
//   return 0;
// }
//strcmp: int strcmp(const char*str1,const char*str2)//用来比较str1和str2两个字符串 1>2返回大于0的数
// int my_strcmp(const char*str1,const char*str2){
//     while(*str1==*str2){
//       if(*str1=='\0')
//       return 0;
//       str1++;
//       str2++;
//     }return (unsigned char)*str1-(unsigned char)*str2;

// }
// int main(){
//   char arr1[]="gaShero";
//   char arr2[]="gasHero";
//   //int r=strcmp(arr1,arr2);
//   int r=my_strcmp(arr1,arr2);
//   printf("%d\n",r);
//   return 0;
// }
//strcpy strcat strcmp这三个函数称为长度不受限制的函数 接下来讲长度受限制的函数 即函数参数类型最后多了个size_t num
//strncpy:字符串拷贝 将source指向的字符串拷贝到destination指向的空间中 最多拷贝num个字符


//strstr  查找str2指向的字符串在str1指向的字符串中第一次出现的位置 若存在返回第一次出现位置的指针 不存在则返回NULL
// char*my_strstr(const char*str1,const char*str2){
// const char*s1;
// const char*s2;
// const char*cp=str1;
// if(*str2=='\0')//特殊情况处理：str2是空字符串的时候
// return (char*)str1;
// while(*cp){
//     //从cp的位置开始找str2中的字符串
//     s1=cp;
//     s2=str2;
//     while(*s2!='\0'&&*s1!='\0'&&*s1==*s2){
//         s1++;
//         s2++;
//     }
//     if(*s2=='\0')
//     return (char*)cp;
//     cp++;
// }
// return NULL;

// }
// int main(){
//     char arr1[]="abcdefqwdef";
//     char arr2[]="def";
//     //char*ps=strstr(arr1,arr2);
//     char*ps=my_strstr(arr1,arr2);
//     if(ps!=NULL){
//         printf("%s\n",ps);
//     }
//     else{
//         printf("没有找到");
//     }
//     return 0;
// }

//strtok   char*strtok(char*str,const char*delim)
            //分割字符串：根据delim参数中指定的分隔符 将str指向字符串拆分成多个字符串
            //修改原始字符串：会直接在原始字符串中插入、0 替换分隔符的位置
            //使用：初次调用传入待分割字符串和分隔符 后续调用传入NULL和相同的分隔符，继续分割
// int main(){
//     char arr[]="gashero.prince.wong";
//     char dim[]=".";
//     char buf[20]={0};
//     strncpy(buf,arr,20);
//     char*p=strtok(arr,dim);
//     printf("%s\n",p);
//     p=strtok(NULL,dim);
//     printf("%s\n",p);
//     p=strtok(NULL,dim);
//     printf("%s\n",p);

//     return 0;
// }
// int main(){
//     char arr[]="gashero.prince.wong";
//     char dim[]=".";
//     char buf[20]={0};
//     strncpy(buf,arr,20);
//     char*pr=NULL;
//     for(pr=strtok(buf,dim);pr!=NULL;pr=strtok(NULL,dim)){
//         printf("%s\n",pr);
//     }
//     return 0;
// }
        //strerror char*strerror(int errnum);
            //可通过参数部分的errnum表示错误码 得到对应的错误信息 并且返回这个错误信息字符串首字符的地址
            //只针对标准库中的函数发生错误后设置的错误码的转换
#include<errno.h>
// int main(){
//     for(int i=0;i<10;i++){
//         printf("%d:%s\n",i,strerror(i));
//     }
//     return 0;
// }
        //举个文件操作的例子
        //C语言文件操作流程：1-打开文件 2-读写文件头 3-关闭文件

// int main(){
//     FILE*pf=fopen("data.txt","r");//以读的形式打开文件 如果文件不存在 打开文件就失败了 返回NULL 并且设置错误码
//     if(pf==NULL){

//         printf("%s\n",strerror(errno));
//     }
//     return 0;
// }
//perror=printf+strerror  char*perror(const char*str)
    //perror函数打印完参数部分的字符串后再打印一个冒号和一个空格 再打印错误信息
// int main(){
//     FILE*pf=fopen("data.txt","r");//以读的形式打开文件 如果文件不存在 打开文件就失败了 返回NULL 并且设置错误码
//     if(pf==NULL){

//         perror("错误信息是");
//     }
//     return 0;
// }


//内存函数
    //memcpy void*memcpy(void*destination,const void*source,size_t num);
    //memcpy从source的位置开始向后复制num个字节的数据到destination指向的内存位置
    //如果source和destination有任何的重叠 复制的结果都是未定义的

    // int main(){
    //     int arr1[]={1,2,3,4,5,6,7,8,9,10};
    //     int arr2[20]={0};
    //     memcpy(arr2,arr1,20);
    //     int sz2=sizeof(arr2)/sizeof(arr2[0]);
    //     for(int i=0;i<sz2;i++){
    //         printf("%d",arr2[i]);
    //     }
    //     return 0;
    // }

    //memmove 用法与memcpy相同 用于处理dest和sour重叠的情况

// void*my_memcpy(void*dest,void*src,size_t num){
//     void*ret=dest;
//     while(num--){
//         *(char*)dest=*(char*)src;
//         dest=(char*)dest+1;
//         src=(char*)src+1;
//     }
// return ret;
// }
// int main(){
//     int arr1[]={1,2,3,4,5,6,7,8,9,10};
//     int arr2[20]={0};
//     my_memcpy(arr2,arr1,20);
//     int sz2=sizeof(arr2)/sizeof(arr2[0]);
//     for(int i=0;i<sz2;i++){
//         printf("%d",arr2[i]);
//     }
// return 0;
// }
// void*my_memmove(void*dest,void*src,size_t num){
//     void*ret=dest;
//     if(dest<src){
//         //前-->后
//     while(num--){
//         *(char*)dest=*(char*)src;
//         dest=(char*)dest+1;
//         src=(char*)src+1;
//     }
//     }
//     else{
//         //后-->前
//         while(num--){
//             *((char*)dest+num)=*((char*)src+num);
//         }
//     }
// return ret;
// }
// int main(){
//     int arr1[]={1,2,3,4,5,6,7,8,9,10};
//     my_memmove(arr1+2,arr1,20);
//     int sz=sizeof(arr1)/sizeof(arr1[0]);
//     for(int i=0;i<sz;i++){
//         printf("%d",arr1[i]);
//     }
// return 0;
// }
    //memset memcmp
    //void*memset(void*ptr,int value,size_t num);
    //将内存中指定长度的空间设置为特定的内容(以字节为单位)
    // int main(){
    //     char arr[]="gashero";
    //     memset(arr,'x',5);
    //     printf("%s\n",arr);
    //     return 0;
    // }
    // int main(){
    //     int arr[]={1,2,3,4,5};
    //     memset(arr,0,20);
    //     for(int i=0;i<5;i++){
    //         printf("%d ",arr[i]);
    //     }
    //     return 0;
    // }
    //int memcmp(const void*ptr1,const void*ptr2,size_t num);
    //比较从ptr1和ptr2指向的位置开始，向后的num个字节
    // int main(){
    //     int arr1[]={1,2,3,4,5};
    //     int arr2[]={1,2,3,4000,5};
    //     int r=memcmp(arr1,arr2,13);
    //     printf("%d",r);
    //     return 0;
    // }
    //匿名结构体类型:如果没有对其重命名的话只能用一次
    // struct{
    //     int a;
    //     char b;
    //     float c;
    // }x;
//结构体的自引用
// struct node{
//     int data;
//     struct node*next;
// };
//     int main(){

//         return 0;
//     }
            //结构体内存对齐
// #include<stddef.h>
// struct s1{
//     char c1;
//     int i;
//     char c2;
// };
// struct s2{
//     char c1;//1 8-->1
//     char c2;//1 8-->1
//     int i;//4 8-->4
// };
// struct s3{
//     double a;
//     char b;
//     int i;
// };
// struct s4{
//     char b;
//     struct s3 a;
//     int i;
// };
// int main(){
//     // printf("%zu\n",sizeof(struct s1));
//     // printf("%zu\n",sizeof(struct s2));
//     struct s1 a;
//     //offsetof:算偏移量
//     // printf("%d\n",offsetof(struct s1,c1));
//     // printf("%d\n",offsetof(struct s1,i));
//     // printf("%d\n",offsetof(struct s1,c2));
//     //对齐规则 1.结构体第一个成员放在偏移量为0的位置
//     //        2.从第2个成员变量开始 都要对齐到某个对齐数的整数倍的地址处
//     //                  对齐数：编译器默认的一个对齐数（vs为8）与该成员变量大小的较小值
//     //        3。结构体总大小为最大对齐数（每一个成员都有一个对齐数）的整数倍
//     //        4.出现嵌套结构体 嵌套的结构体成员对齐到自己的成员中最大对齐数的整数倍处

// printf("%zu\n",sizeof(struct s4));
//     return 0;
// }
//为什么要对齐：空间换时间
//既要满足对齐 又要节省空间：让占用空间小的成员尽量集中在一起


//修改默认对齐数
// #pragma pack(1)
// struct s1{
//     char c1;
//     int i;
//     char c2;
// };
// #pragma pack()
// int main(){
//     struct s1 s;
// printf("%zu\n",sizeof(struct s1));
//     return 0;
// }

//结构体传参
// struct s{
//     int data[1000];
//     int num;
// };
// void print1(struct s t){
//     int i=0;
//     for(i=0;i<5;i++){
//         printf("%d ",t.data[i]);
//     }
//     printf("\n");
//     printf("%d\n",t.num);
// }
// void print2(struct s* t){
//     int i=0;
//     for(i=0;i<5;i++){
//         printf("%d ",t->data[i]);
//     }
//     printf("\n");
//     printf("%d\n",t->num);
// }
// int main(){
//     struct s a={{1,2,3,4,5},100};
//     print1(a);
//     print2(&a);
//     //结论：结构体传参的时候要传结构体的地址
//     return 0;
// }


//结构体实现位段
    //位段的声明与结构体有两个不同：1.成员必须是int ,unsigned int,signed int;C99中也可以选择其他整型家族类型like char
    //2.位段的成员名后有一个冒号和一个数字
// struct A{
//     int _a:2;//二进制占2个比特位
//     int _b:5;
//     int _c:10;
//     int _d:30;
// };
// struct B{
//     int _a;
//     int _b;
//     int _c;
//     int _d;
// };
// int main(){
//     printf("%zu\n",sizeof(struct A));
//     printf("%zu\n",sizeof(struct B));
//     return 0;
// }
//位段的空间上是按照需要以4个字节或者一个字节的方式来开辟的
//位段不确定性高 不跨平台 注重可移植的程序应尽量避免使用位段
// 位段成员会共用字节 而一个字节只分配一个地址 故不能对位段的成员使用& 故不能通过scanf输入


//联合体
    //特点：所有成员共用同一块内存空间
        //编译器只给最大成员分配足够内存空间给联合体其中一个成员赋值 其他成员的值也跟着变化 所以联合体也叫共用体
// union un{
//     char c;
//     int i;
// };
// int main(){
//     union un u;
//     printf("%zu\n",sizeof(short));
//     printf("&u=%p\n",&u);
//     printf("&u.c=%p\n",&(u.c));
//     printf("&u.c=%p\n",&(u.i));
//     return 0;
// }
//联合体大小的计算
    //至少是最大成员的大小 当最大成员大小不是最大对齐数的整数倍时 就要对齐到最大对齐数的整数倍

//联合体练习
    //大小端判断
//封装函数方法
// int check_sys(){
//     int n=1;
//     if(*(char*)&n==1)//从4个字节里拿取第一个字节 //////这个操作等同于un.i=1;return un.c//////

//         return 1;//小端
//     else
//         return 0;//大端
// }
// int check_sys(){
// union un{
//     char c;
//     int i;
// };
// union un u;
// u.i=1;
// return u.c;
// }
// int main(){

//     return 0;
// }


//枚举
// enum SEX{
//     //枚举类型的可能取值-枚举常量
//     MALE=5,//0
//     FEMALE,//1
//     SECRET//2
// };
// enum color{
//     RED,
//     BLUE,
//     GREEN
// };
// int main(){
//     enum SEX s;
//     enum color c=RED;
//     printf("%d\n",MALE);
//     printf("%d\n",FEMALE);
//     printf("%d\n",SECRET);
//     return 0;
// }

//枚举的优点：可读性 方便维护 与#define相比枚举有类型检查 更加严谨 枚举声明在函数内 只能在函数内使用 一次可定义多个常量



//编译和链接
//1.翻译环境和运行环境
//   翻译环境中源代码被转换为可执行的机械指令（二进制指令） 执行环境用于执行代码
//翻译环境：编译+链接；    编译=预处理+编译+汇编；
// 预处理（预编译）
