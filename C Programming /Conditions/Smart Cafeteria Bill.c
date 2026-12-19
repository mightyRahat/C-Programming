#include<stdio.h>

int main()
{
int c;
float ttl,vat,dis,ne,uf;
char a;



printf("***** Welcome to Smart Cafeteria *****\n\n");
printf("a. Burger (150 Taka)\n");
printf("b. Pizza (250 Taka)\n");
printf("c. Pasta (200 Taka)\n");

printf("Enter your food choice: ");
scanf(" %c",&a);


printf("Enter the quantity: ");
scanf("%d",&c);



if(a=='a')
{
printf("Your selected food is Burger, which price is 150 Taka.\n");
ttl=150*c;
vat=ttl*0.06;
if(ttl>500)
{
dis=(ttl-500)*0.10;
uf=ttl-dis;
vat=uf*0.06;
ne=uf+vat;

printf("\nVAT=%.2f Taka\n",vat);
printf("Discount=%.2f Taka\n",dis);
printf("%d Foods total Price is %.2f Taka\n",c,ne);
}
else
{
ne=ttl+vat;
printf("\nVAT=%.2f Taka\n",vat);
printf("Discount=0 Taka\n");
printf("%d Foods total Price is %.2f Taka\n",c,ne);
}
}
else if(a=='b')
{
printf("Your selected food is Pizza, which price is 250 Taka.\n");
ttl=250*c;
vat=ttl*0.06;



if(ttl>500)
{
dis=(ttl-500)*0.10;
uf=ttl-dis;
vat=uf*0.06;
ne=uf+vat;
printf("\nVAT=%.2f Taka\n",vat);
printf("Discount=%.2f Taka\n",dis);
printf("%d Foods total Price is %.2f Taka\n",c,ne);
}
else
{
ne=ttl+vat;

printf("\nVAT=%.2f Taka\n",vat);
printf("Discount=0 Taka\n");
printf("%d Foods total Price is %.2f Taka\n",c,ne);
}
}

else if(a=='c')
{
printf("Your selected food is Pasta, which price is 200 Taka.\n");

ttl=200*c;
vat=ttl*0.06;

if(ttl>500)
{
dis=(ttl-500)*0.10;
uf=ttl-dis;
vat=uf*0.06;
ne=uf+vat;


printf("\nVAT=%.2f Taka\n",vat);
printf("Discount=%.2f Taka\n",dis);
printf("%d Foods total Price is %.2f Taka\n",c,ne);
}
else
{
ne=ttl+vat;

printf("\nVAT=%.2f Taka\n",vat);
printf("Discount=0 Taka\n");
printf("%d Foods total Price is %.2f Taka\n",c,ne);
}
}

printf("\n***** Thank you for being with us *****");

return 0;
}
