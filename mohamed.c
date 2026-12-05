#include <stdio.h>
int AddNewITEM(char names[][30], int reading, int quantities[], double price[], char category[][30]);
void UpdatingTHEitem(int quantities[], double price[], int reading );
void lowstock(char names[][30], int reading, int quantities[], double price[], char category[][30]);
void viewALLitems(char names[][30], int reading, int quantities[], double price[], char category[][30]);
void stockSummary(char names[][30], int quantities[], double price[], int reading);





int main(){
    /// declarations///
    
    int quantities[60];
    int reading = 0;
    double price [60];
    char names[60][30];
    char category[60][30];
    int option;
    do {
        printf("===============THE MENU==============\n");
        printf("1\t ADD AN ITEM\n");
        printf("2\t UPDATE THE ITEM\n");
        printf("3\t VIEW ALL THE ITEMS\n");
        printf("4\t LOW-STOCK SUMMARY\n");
        printf("5\t SUMMARAY OF THE STOCK\n");
        printf("6\t EXIT\n");
        printf("\n===============MO GAMES STORE==========\n");

        switch (option)
        {
        case 1:
               AddNewItem(names, reading, quantities, price, category ); 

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

            break;
        default:

            break;
        }

    }while (option != 6);
    printf("good bye\n");
    
    

    return 0;
} 
   //////// // the part of the functions definitions // ////////
              //function of adding new item//
int AddNewITEM(char names[][30], int reading, int quantities[], double price[], char category[][30]){
    if (reading > 60){
        printf(" the stock is full\n");
        return reading;
    }
    else{
    printf("===============ADD AN ITEM==============\n");
    printf("enter the name of the item :\n");
    scanf("%29s", names[reading]);
    printf("enter the quantity of this item\n");
    scanf("%d", &quantities[reading]);
    printf("enter the category of this item\n");
    scanf("%29s", category[reading]);
    printf("enter the price of this product\n");
    scanf("%lf",&price[reading]);
    if (price[reading] <= 0 || quantities[reading] <= 0){
        printf("the information are invalid\n");
        return reading;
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
    printf("\n=================UPDATE THE ITEMS=================\n");
    printf("enter the number of the items\n");
    scanf("%d", &num);
    if (num <= reading && num >0){
        if (price[num-1] > 0 && quantities[num-1] > 0){
            printf("enter the new price : \n");
            scanf("%lf", &updatedprice);
            printf("enter new quantity:\n");
            scanf("%d", &updatedquantity);
            price[num-1]= updatedprice;
            quantities[num-1]= updatedquantity;
            printf("uploading the new information is done successfully\n");
        }
        else{
            printf("the information are invalid\n");
        }
    }
    else{
        printf("the number of the item is not acceptable\n");
    }
}
           // function of low stock items//
 void lowstock(char names[][30], int reading, int quantities[], double price[], char category[][30]){
    int found = 0;
    printf("\n=================LOW STOCK ITEMS=================\n");
    printf("\n--------------------------------------------------------------------------------------\n");
    printf("%-5s %-13s %-13s %8s %11s \n", "NUM","ITEM", "CATEGORY", "PRICE(£)", "QUANTITY");
    printf("\n--------------------------------------------------------------------------------------\n");

    for (int j = 0; j < reading; j++){
        if (quantities[j]< 5){
            printf("%-5d %-13s %-13s %8.2f£ %11d \n", j+1, names[j], category[j], price[j], quantities[j]);
            found = 1;
        }   
    }
    if (found == 0){
        printf("no low stock items found\n");
    }
    printf("\n--------------------------------------------------------------------------------------\n");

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
    int allItemsReading = 0;
    double itemvalue = 0;
    printf("\n=================STOCK SUMMARY=================\n");
    printf("\n--------------------------------------------------------------------------------------\n");
    printf("%-5s %-13s %-13s %8s %11s \n", "NUM","ITEM", "VALUE(£)", "PRICE(£)", "QUANTITY");
    printf("\n--------------------------------------------------------------------------------------\n");
 
    for(int j = 0; j < reading; j++){
        itemvalue = quantities[j] * price [j];
        stockValue = stockValue + ((quantities[j] * price[j]));
        allItemsReading++;
        printf("%-5d %-13s %-13.2f£ %8.2f£ %11d \n", j+1, names[j], stockValue, price[j], quantities[j]);
        if ( quantities[j] < 5 ){
            lowStockReading++;
        }
    } 
    printf("\n--------------------------------------------------------------------------------------\n");
    printf("THE CALCULATIONS :\n");
    printf("the low stock items in the shop \n:%d\n", lowStockReading);
    printf("the number of available items : %d\n",allItemsReading);
    printf("the total of all values is %.2f£\n", stockValue); 
 

    

 }
 


          