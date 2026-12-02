#include <stdio.h>
#include<time.h>
#include<stdlib.h>
//1.游戏提供⼀个菜单(1-玩游戏，0-退出游戏)
//2.选择1，电脑⾃动⽣成1~100的随机数，进⼊猜数字游戏的环节
//3.玩家猜数字，猜数字的过程中，根据猜测数字的⼤⼩给出⼤了或⼩了的反馈，直到猜对，
//游戏结束
//4.玩⼀次如果不过瘾，可以选择继续玩
void menu(){
    printf("----------------\n");
    printf("-----1-开始-----\n");
    printf("-----0-结束-----\n");
    printf("----------------\n");
}
void game(){
    int r=rand()%100+1;
    int guess=0;
    while(1){
        printf("请猜数字：");
        scanf("%d",&guess);
        if(guess>r){
            printf("猜大了");
        }
        if(guess<r){
            printf("猜小了");
        }
        if(guess==r){
            printf("猜对了\n");
            break;
        }
    }
}
int main(void)
{
    srand((unsigned int)time(NULL));
    int input;
    do{
    menu();
    scanf("%d",&input);
    switch(input){
        case 1:game();
            break;
        case 0:printf("游戏结束");
            break;
        default:
        printf("请重新选择");
        break;
    }
    }while(input);
    return 0;
}
