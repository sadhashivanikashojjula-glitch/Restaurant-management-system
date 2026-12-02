#include<stdio.h>
#include<conio.h>

int price[4]={120,100,150,180};
char item[4][30]={ "Veg Manchuriya", "Veg Biryani","Panner Biryani","Manchurian Noodles"};
void display()
{
printf(" *** DISPLAY MENU ***\n");
printf(" \n 1.Veg Manchuriya - ₹120 \n 2.Veg Biryani - ₹100 \n 3.Paneer Biryani - ₹150  \n 4.Manchurian Noodles - ₹180\n \n ");
}
int main()
{
int n_i,d_n,i;
int cost[4],p,bill=0;
printf("    ");
for(int k=0;k<10;k++)
{
printf(" - ");
}
printf("\n\n     RESTAURANT MANAGEMENT SYSTEM \n\n ");
printf("   ");
for(int k=0;k<10;k++)
{
printf(" - ");
}
display();
printf("\nEnter the no.of items : \n");
scanf("%d",&n_i);
for(i=0;i<n_i;i++)
{
printf(" \n Order :  %d \n",i+1);
printf("Enter dish number : ");
scanf("%d",&d_n);
printf("\n Enter no.of parcels : \t ");
scanf("%d",&p);
cost[d_n-1] = p*price[d_n-1];
if(p==1)
{
printf("\n You placed %d parcel of : %s",p,item[d_n-1]);
}
else{
printf("\n You placed %d parcels of : %s",p,item[d_n-1]);
}
bill=bill+cost[d_n-1];
}
printf("\n Total Cost : %d\n" , bill);
if(bill>=1000)
{
printf("Congratulations ! You won a gift card. \n Thank you for visiting our restaurant\n");
}
else
{
printf("Thank you for your visit \n");
}
return 0;
}