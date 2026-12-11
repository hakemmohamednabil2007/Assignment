#include <stdio.h>
#include <string.h>
#include <_types.h>
     // the part of the  function prototyes  //
int AddNewITEM(char names[][30], int reading, int quantities[], double price[], char category[][30]);
void UpdatingTHEitem(int quantities[], double price[], int reading );
void lowstock(char names[][30], int reading, int quantities[], double price[], char category[][30]);
void viewALLitems(char names[][30], int reading, int quantities[], double price[], char category[][30]);
void stockSummary(char names[][30], int quantities[], double price[], int reading);
int deleteItem(char names[][30], int reading, int quantities[], double price[], char category[][30]);






int main(){
    ///the main function ////
    /// declarations///
    
    int quantities[60];
    int reading = 0;
    double price [60];
    char names[60][30];
    char category[60][30];
    int option;
    int ss;
    do {
        printf("===============THE MENU==============\n");
        printf("1\t ADD AN ITEM\n");
        printf("2\t UPDATE THE ITEM\n");
        printf("3\t LOW-STOCK SUMMARYVIEW\n");
        printf("4\t VIEW ALL THE ITEMS\n");
        printf("5\t SUMMARAY OF THE STOCK\n");
        printf("6\t DELETE AN ITEM\n");
        printf("7\t EXIT\n");
        printf("\n===============MO GAMES STORE==========\n");
        printf(" enter the required option from 1-7\n");
        while(scanf("%d", &option)!= 1 ){
        printf("your information are not accpetable please try enetr valid numerical value\n");
        while ((ss = getchar()) != '\n' && ss != EOF)
        {
           ///clearing the input buffer ///
        }
        

    }

        switch (option)
        {
        case 1:
               reading = AddNewITEM(names, reading, quantities, price, category ); 

            break;
        case 2 :
              UpdatingTHEitem(quantities, price, reading);
              
            break;
        case 3 :
              lowstock(names, reading, quantities, price, category);

            break;
        case 4 :
             viewALLitems(names, reading, quantities, price, category);

            break;
        case 5 :
                stockSummary( names, quantities, price, reading);

            break;
        case 6 :
                reading= deleteItem(names, reading, quantities, price, category);

        case 7 :
               break; 
               
        default:
        printf(" invalid number try again from (1-7) \n");

            break;
        }

    }while (option != 7);
    printf("good bye ( you are exiting safely\n");
    
    

    return 0;
} 
   //////// // the part of the functions definitions // ////////
              //function of adding new item//
int AddNewITEM(char names[][30], int reading, int quantities[], double price[], char category[][30]){
    int saver; 
    if (reading > 60){
        printf(" the stock is full\n");
        return reading;
    }
    else{
    printf("===============ADD AN ITEM==============\n");
    printf("enter the name of the item :\n");
    scanf("%29s", names[reading]);
    
    printf("enter the quantity of this item\n"); 
    while(scanf("%d", &quantities[reading])!= 1 || quantities[reading] <=0){
        printf("your information are not accpetable please try enetr valid numerical value\n");
        while ((saver = getchar()) != '\n' && saver != EOF)
        {
           ///clearing the input buffer ///
        }
        

    }
    printf("enter the category of this item\n");
    scanf("%29s", category[reading]);

    printf("enter the price of this product\n");
    while (scanf("%lf",&price[reading]) != 1 || price[reading] <= 0){
        printf("your information are not accpetable please try enetr valid numerical value\n");
        while ((saver = getchar())!= '\n' && saver != EOF)
        {
            ///clearing the input buffer ///
        }
        
    }
    

    printf("the item is added successfully\n");
    reading++;
    return reading;}
}
          //function of updating the item//
void UpdatingTHEitem(int quantities[], double price[], int reading ){ 
    int num;
    int updatedquantity;
    double updatedprice;
    int saver;
    printf("=================UPDATE THE ITEMS=================\n");
    printf("enter the number of the items\n"); 
    while (scanf("%d",&num) != 1 ){
        printf("your information are not accpetable please try enetr valid numerical value\n");
        while ((saver = getchar())!= '\n' && saver != EOF)
        {
            ///clearing the input buffer ///
        
        }  
    }
    
    
    if (num <= reading && num >0){
        
            printf("enter the new price : \n");
            while (scanf("%lf",&updatedprice ) != 1 || updatedprice <=0 ){
        printf("your information are not accpetable please try enetr valid numerical value\n");
        while ((saver = getchar())!= '\n' && saver != EOF)
        {
            ///clearing the input buffer ///
        }  
    }
            printf("enter new quantity:\n");
            while (scanf("%d",&updatedquantity) != 1 || updatedquantity <= 0 ){
        printf("your information are not accpetable please try enetr valid numerical value\n");
        while ((saver = getchar())!= '\n' && saver != EOF)
        {
            ///clearing the input buffer ///
        }  
    }
            
            price[num-1]= updatedprice;
            quantities[num-1]= updatedquantity;
            printf("uploading the new information is done successfully\n");
        
       
    }
    else{
        printf("the number of the item is not acceptable\n");
    }
}
           // function of low stock items//
 void lowstock(char names[][30], int reading, int quantities[], double price[], char category[][30]){
    int finder = 0;
    printf("\n=================LOW STOCK ITEMS=================\n");
    printf("\n---------------------------------------------------------------------------\n");
    printf("%-5s %-13s %-13s %8s %11s \n", "NUM","ITEM", "CATEGORY", "PRICE(£)", "QUANTITY");
    printf("\n---------------------------------------------------------------------------\n");

    for (int j = 0; j < reading; j++){
        if (quantities[j]< 5){
            printf("%-5d %-13s %-13s %8.2f£ %11d \n", j+1, names[j], category[j], price[j], quantities[j]);
            finder = 1;
        }   
    }
    if (finder == 0){
        printf("no low stock items found\n");
    }
    printf("\n---------------------------------------------------------------------------\n");

 }
       // function of viewing all the items//
 void viewALLitems(char names[][30], int reading, int quantities[], double price[], char category[][30]){
    printf("\n=================ALL ITEMS================\n");
    printf("\n--------------------------------------------------------------------------------------\n");
    printf("%-5s %-13s %-13s %8s %11s \n", "NUM","ITEM", "CATEGORY", "PRICE(£)", "QUANTITY");
    printf("\n--------------------------------------------------------------------------------------\n");
    for(int j = 0; j < reading; j++){
        printf("%-5d %-13s %-13s %8.2f£ %11d \n", j+1, names[j], category[j], price[j], quantities[j]);

    }
    printf("\n--------------------------------------------------------------------------------------\n");
 }
        // function of  stock summary//
 void stockSummary(char names[][30],int quantities[], double price[], int reading){
    double stockValue = 0;
    int lowStockReading = 0;
   
    double itemvalue = 0;
    printf("\n=================STOCK SUMMARY=================\n");
    printf("\n--------------------------------------------------------------------------------------\n");
    printf("%-5s %-13s %-13s %8s %12s \n", "NUM","ITEM", "VALUE(£)", "PRICE(£)", "QUANTITY");
    printf("\n--------------------------------------------------------------------------------------\n");
 
    for(int j = 0; j < reading; j++){
        itemvalue = quantities[j] * price [j];
        stockValue = stockValue + ((quantities[j] * price[j]));
        printf("%-5d %-13s %-13.2f£ %8.2f %11d \n", j+1, names[j], itemvalue, price[j], quantities[j]);
        if ( quantities[j] < 5 ){
            lowStockReading++;
        }
    } 
    printf("\n--------------------------------------------------------------------------------------\n");
    printf("THE CALCULATIONS :\n");
    printf("the low stock items in the shop \n:%d\n", lowStockReading);
    printf("the number of available items : %d\n",reading);

    printf("the total of all values is %.2f£\n", stockValue); 
 }
            // delete item function //
    int deleteItem(char names[][30], int reading, int quantities[], double price[], char category[][30]){
     int saver;
    int num;
    printf("===============DELETE AN ITEM==============\n"); 
    printf("enter the number of the item\n");
   
    while (scanf("%d",&num) != 1 ){
        printf("your information are not accpetable please try enetr valid numerical value\n");
        while ((saver = getchar())!= '\n' && saver != EOF)
        {
             ///clearing the input buffer /// 
        }  
    }
    
    if (num <= reading && num > 0){
        for( int j = num -1; j < reading - 1; j++){
            strcpy(names[j], names[j + 1]);
            strcpy ( category[j], category[j + 1]);
            quantities[j]= quantities[j + 1];
            price[j]= price[j + 1];
             }
             printf(" the item is deleted successfully!!!\n");
            reading--;
            return reading;
        }
    
    
    else  {    
        printf(" invalid number\n");
        return reading;

    } 
}
      
 


          