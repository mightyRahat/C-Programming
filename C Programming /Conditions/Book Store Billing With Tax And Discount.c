#include<stdio.h>
int main (){
int x,y;
printf("1.English (280 Taka)\n2.Math (310 Taka)\n3.ICT (300Taka)\n\n");
printf("----- Welcome to Book Store -----\n\n\n");

printf("Enter your selected Book Choice: ");
scanf("%d",&x);
printf("Enter The quantity: ");
scanf("%d",&y);
printf("\n\n");

switch (x){
    case 1: printf("You selected English book, which price is 280\ntaka\n\n\n");
    if (y>3){
            int tax,dis,total,totalp;
            tax=y*280*0.1;
            total=y*280;
            dis=(total*0.07);
            totalp=total+tax-dis;


        printf("Tax Amount= %d Taka\n",tax);
        printf("Discount Amount= %d taka\n",dis);
        printf("%d Books Total Price %d TAka\n\n",y,totalp);
        printf("----- Thank you for being with us -----");
    }
    else {
             int tax,dis,total,totalp;
            tax=y*280*0.1;
            total=y*280;
            dis=0;
            totalp=total+tax-dis;

            printf("Tax Amount= %d Taka\n",tax);
        printf("Discount Amount = %d taka\n",dis);
        printf("%d Books Total Price %d TAka\n\n",y,totalp);
        printf("----- Thank you for being with us -----");

    }
    break;
    case 2:printf("You selected Math book, which price is 310\ntaka\n\n\n");
    if (y>3){
            int tax,dis,total,totalp;
            tax=y*310*0.1;
            total=y*310;
            dis=(total*0.07);
            totalp=total+tax-dis;


        printf("Tax Amount= %d Taka\n",tax);
        printf("Discount Amount= %d taka\n",dis);
        printf("%d Books Total Price %d TAka\n\n",y,totalp);
        printf("----- Thank you for being with us -----");
    }
    else {
             int tax,dis,total,totalp;
            tax=y*310*0.1;
            total=y*310;
            dis=0;
            totalp=total+tax-dis;

            printf("Tax Amount= %dTaka\n",tax);
        printf("Discount Amount = %d taka\n",dis);
        printf("%d Books Total Price %d TAka\n\n",y,totalp);
        printf("----- Thank you for being with us -----");

    }
    break;
    case 3:printf("You selected ICT book, which price is 300\ntaka\n\n\n");
    if (y>3){
            int tax,dis,total,totalp;
            tax=y*300*0.1;
            total=y*300;
            dis=(total*0.07);
            totalp=total+tax-dis;


        printf("Tax Amount=%d Taka\n",tax);
        printf("Discount Amount= %d taka\n",dis);
        printf("%d Books Total Price %d TAka\n\n",y,totalp);
        printf("----- Thank you for being with us -----");
    }
    else {
             int tax,dis,total,totalp;
            tax=y*300*0.1;
            total=y*300;
            dis=0;
            totalp=total+tax-dis;

            printf("Tax Amount= %d Taka\n",tax);
        printf("Discount Amount = %d taka\n",dis);
        printf("%d Books Total Price %d TAka\n\n",y,totalp);
        printf("----- Thank you for being with us -----");

    }
    break;
default: printf("Thank you\n");
}

return 0;
}