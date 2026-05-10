#include <stdio.h>
#include <stdlib.h>
struct Item
{
int id;
int weight;
int value;
double ratio;
};
int main()
{
int n,i,j,capacity;
double total_value=0;
printf("Enter number of items: ");
scanf("%d",&n);
struct Item items[n],temp;
for(i=0;i<n;i++)
{
items[i].id=i+1;
printf("Enter weight and value for item %d: ",i+1);
scanf("%d %d",&items[i].weight,&items[i].value);
items[i].ratio=(double)items[i].value/items[i].weight;
}
printf("Enter knapsack capacity: ");
scanf("%d",&capacity);
for(i=0;i<n-1;i++)
{
for(j=i+1;j<n;j++)
{
if(items[i].ratio<items[j].ratio)
{
temp=items[i];
items[i]=items[j];
items[j]=temp;
}
}
}
int current_weight=0;
printf("Items included in knapsack:\n");
for(i=0;i<n;i++)
{
if(current_weight+items[i].weight<=capacity)
{
current_weight+=items[i].weight;
total_value+=items[i].value;
printf("Item %d: 100%% (Weight: %d, Value: %d)\n",items[i].id,items[i].weight,items[i].value);
}
else
{
int remaining=capacity-current_weight;
double fraction=(double)remaining/items[i].weight;
total_value+=(items[i].value * fraction);
printf("Item %d: %.2f%% (Weight: %d, Value: %.2f)\n",items[i].id,fraction * 100,remaining,items[i].value * fraction);
break;
}
}
printf("Total value in knapsack: %.2f\n",total_value);
return 0;
}
