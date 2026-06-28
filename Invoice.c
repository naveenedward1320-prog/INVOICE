#include<stdio.h>
#include<string.h>
int n,choice,u=0,d=10;
struct p_details
{
    int product_id;
    char product_name[20];
    int no_of_quantity;
    float unit_price;
}p[10];
int displayproduct(int n)
{
    if(u>0)
    {
    printf("***Displaying product in stock***\n");
    int i=0;
    while(i<n)
    {
        if(i==d)
            goto p;
printf("%s","PRODUCT DETAILS\n\n");    
    printf(">>product name:%s\n>>product id:%d\n>>noumber of quantity:%d\n>>price:%.2f\n",p[i].product_name,p[i].product_id,p[i].no_of_quantity,p[i].unit_price); 
    p:
    printf("\n\n");
    i++;
    }
    }
    else
    {
        printf("Add the product first:\n\n");
        return 0;
    }
    return 0;
}
int delproduct(int n)
{   int l;
    if(u>0)
    {
      printf("***Displaying product in stock***\n\n");
    int i=0;
    while(i<n)
    {
    printf(">>product name:%d:%s",i+1,p[i].product_name); 
    printf("\n");
    i++;
    } 
        printf("\nEnter which product you want to delete:");
        scanf("%d",&l);
        d=l-1;
        printf("\n");
        printf("%s %s",p[d].product_name,"has removed from your stock...!\n");
        displayproduct(n);
    }
    else
    {
        printf("Add the product first:\n\n");
        return 0;
    }
 return 0;
}
 int updateproduct(int n)
{
    if(u>0)
    {
    int x;
    printf("which product you want to uptade:");
    for(int i=0;i<n;i++)
    {
        if(i==d)
        goto p;
        printf("%d.%sproduct:\n",i+1,p[i].product_name);
        p:
    }
    scanf("%d",&x);
    printf("enter the new quantity for%s:",p[x-1].product_name);
    scanf("%d",&p[x-1].no_of_quantity);     
    printf("enter the new price for%s:",p[x-1].product_name);
    scanf("%f",&p[x-1].unit_price);  
    }
    else
    {
        printf("Add the product first:\n\n");
        return 0;
    }
 return 0;   
}


int purchaseproduct(int n)
{
    if(u>0)
    {
    int r,b,po[20],no[20],h;

    
   
    printf("how many products you want to purchase:\n");
    scanf("%d",&h);
    for(int i=0;i<n;i++)
    {
        if(i==d)
          goto p;
        printf("%d:%s\n",i+1,p[i].product_name);
        p:
    }
    for(int i=0;i<h;i++)
    {
    printf("which products you want to purchase:\n");
    scanf("%d",&po[i]);
    
    printf("how many items you want in that product:\n");
    scanf("%d",&no[i]);    
    }
    
   
    for(int i=0;i<h;i++)
    {
    if(no[i]>p[po[i]-1].no_of_quantity)
    {
        printf("OUT_OF_STOCK\n\n");
        printf("Enter a quantity less than:%d",p[po[i]-1].no_of_quantity);
         printf("\nhow many items you want in that product:\n");
         scanf("%d",&no[i]);
         printf("\n\n");
    }
    }

        printf("your order have been placed successfully:\n\n");
        printf("**your invoice**\n\n");
        for(int i=0;i<h;i++)
        {
        printf(">>product name:%s",p[po[i]-1].product_name);   
        printf("\n>>product id:%d",p[po[i]-1].product_id);    
        printf("\n>>amount:$%f",no[i]*p[po[i]-1].unit_price); 
        printf("\nThank you for shopping with us....\n");
        return 0;
        } 
    }
    else
    {
    printf("Add the product first:\n\n");
    return 0;
    }
    return 0;
}

int checkproduct(int n)
{    
   
    int x=0,a;
    char s[20];
    f:
    printf("Enter the product you want to buy:");
    scanf("%s",s);
    if(strcmp(s,p[d].product_name)==0)
    printf("product not available\n");
    else
    {
    for(int i=0;i<n;i++)
    {
         
        if(strcmp(s,p[i].product_name)==0)
            x=x+1;
    }
    printf("%d",x);
        if(x>=1)
         printf("\nproduct available.....!");
        else
        {
          printf("product not available\n");
          printf("select another product:");
          goto f;
        }
    printf("you want to purchase it....? \n1:yes\n2:no");
    scanf("%d",&a);
    if(a==1)
        purchaseproduct(n);
    else
        {
        printf("\n\n");
        return 0;  
        }
    }
    return 0;
}
int addproduct(int n)
{
    int x=0;
    d:
    for(int i=0;i<n;i++)
    {
    printf("\n");
    printf("1:Enter the Product name:\n2:product id:\n3:no of quantity:\n4:unit price:\n");  
    scanf("%s%d%d%f",p[i].product_name,&p[i].product_id,&p[i].no_of_quantity,&p[i].unit_price); 
    }
    if(n>1)
    {
    for(int i=0;i<n-1;i++)
    {
        if(p[i].product_id!=p[i+1].product_id)
        x=x+1;
        if(x==n-1)
          return 0;
        else
        {
        printf("same id is not allowed:\nuse a diiferent id:");
        goto d;
        }

    }
    }
    return 0;
}
int main()
{
    int choise;
    while(choise!=7)
    {
printf("\n********Displaying menu********\n");
printf(" 1. Add product details \n 2. update the product details \n 3. display the product \n 4. purchase the product \n 5. check availability of the product \n 6. Delete product \n 7.Exit \n");
printf("\nenter your choise:\n");    
scanf("%d",&choise);

    switch(choise)
    {
        case 1:
            u=u+1;        
            printf("Enter the number of items you want to add:");
            scanf("%d",&n);
            addproduct(n);
            break;
        case 2:
            updateproduct(n);
            break;
        case 3:
            displayproduct(n);
            break;
        case 4:
            purchaseproduct(n);
            break;
        case 5:
            checkproduct(n);
            break; 
        case 6:
            delproduct(n);
            break;     
        case 7:
            printf("Thank you for shopping with us");
            break;
        
    }
    }
    
return 0;
}