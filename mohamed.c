int AddNewITEM(char names[][30], int counting, int quantities[], double price[], char category[][30]);
void UpdatingTHEitem(int quantities[], double price[], int counting );
void ViewALLitems(char names[][30], int counting, int quantities[], double price[], char category[][30]);





int main(){
    
    int quantities [60];
    int counting = 0;
    double price [90];
    char names[50][30];
    char category[20][30];
    int option;
    do {
        printf("\n===============THE MENU==============\n");
        printf("1\t ADD AN ITEM\n");
        printf("2\t UPDATE THE ITEM\n");
        printf("3\t VIEW ALL THE ITEMS\n");
        printf("4\t LOW-STOCK SUMMARY\n");
        printf("5\t SUMMURAY OF THE STOCK\n");
        printf("6\t EXIT\n");
        printf("\n===============MO GAMES STORE==========\n");

        switch (option)
        {
        case 1:
               AddNewItem(names, counting, quantities, price, category ); 

            break;
        case 2 :
              UpdatingTHEitem(quantities, price, counting);
              
            break;
        case 3 :
              ViewALLitems(names, counting, quantities, price, category);

            break;
        case 4 :

            break;
        case 5 :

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
