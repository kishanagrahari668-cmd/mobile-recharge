#include<stdio.h>
int main()
{
    printf("\n*====WELCOME TO MOBILE RECHARGE APP====*\n");
     int choice;
     printf("\n1.AIRTEL");
     printf("\n2. JIO");
     printf("\n3. BSNL");
     printf("\nChoose Your Sim Card Type : ");
     scanf("%d",&choice);
     printf("\nThank you for choice!");
     
     if(choice==1)
     {
         printf("\n====WELCOME TO AIRTEL RECHARGE PLAN====\n");
         char choose;
         printf("\nA.149");
         printf("\nB.249");
         printf("\nC.349");
         printf("\nD.399");
         printf("\nChoose Your Plane Price And See The Plan Function: ");
         scanf(" %c",&choose);
         if(choose=='A')
         {
            printf("\nYou have choosen the 149 Rs plan");
            printf("\nUnlimited call \n 1GB data per day\n For 28 days");
            int Mobile_Number;
            printf("\nEnter your 10 digit mobile number:");
            scanf("%d", &Mobile_Number);
            char pay;
            printf("Pay Rs 149:");
            scanf(" %c", &pay);
            printf("\nPaid Successfully");
            printf("\n Recharge done Successfully");
            printf("\nThank You!");
         }
            else if(choose=='B')
            {
                int Mobile_Number;
                printf("\nThankyou for selecting the Rs 249 plan of AIRTEl");
                printf("\n Unlimited calls for 30 day");
                printf("\n 1.5GB data per day");
                printf("\n Limit access for 30 day");
                printf("\nEnter your 10 digit numbers :");
                scanf("%d", &Mobile_Number);
                printf("Pay  Rs.249 :");
                char pay;
                scanf(" %c", &pay);
                printf("\nPaid Successfully \nReacharge done Successfully \n Thankyou!");
            }
            else if(choose=='C')
            {
                int Mobile_Number;
                printf("\nThankyou for selecting the Rs.349 plan of AIRTEL \n unlimited calls for 28 day \n2GB per day\n limit access for 28 day");
                printf("\nEnter your 10 digit mobile number :");
                scanf("%d", &Mobile_Number);
                char pay;
                printf("Pay 349:");
                scanf(" %c", &pay);
                printf("\nPaid Successfully \nRecharge done Successfully\n Thankyou!");
            }
            else if(choose=='D')
            {
                int Mobile_Number;
                char pay;
                printf("\nThankyou for selecting the plan Rs.399 of AIRTEL\n unlimited calls for 28 days \nunlimited data 5G or 4G sim card\n limit access for 28 days ");
                printf("\nEnter your 10 digit mobile number");
                scanf(" %d", &Mobile_Number);
                printf("Pay Rs. 399:");
                scanf(" %c", &pay);
                printf("\n Paid Successfully \nRecharge done Successfully \nThankyou!");            
            }
            else 
            printf("Invalid Choice!,Try again");
     }
     else if(choice==2)
     {
        char choose;
        printf("\n====WELCOME TO JIO RECHARGEP PLAN====\n");
        printf("\nA.149 \nB.249 \nC.349 \nD.399 \n choose your plane:");
        scanf(" %c", &choose);
        if(choose=='A')
        {
            printf("\nThankyou for choose the plane Rs.149 of JIO \n unlimited calls for 28 day \n1GB data per day\n limit access for 28 day");
            printf("Enter your 10 digit mobile number :");
            int Mobile_Number;
            scanf(" %d", &Mobile_Number);
            char pay;
            printf("Pay Rs.149:");
            scanf(" %c", &pay);
            printf("\nPaid successfully \nRecharge done successfully \n Thankyou!"); 
        }
        
     }
    


return 0; 
}