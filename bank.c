#include <stdio.h>
struct bankAccount{
    char acc_holder_name[50];
    int account_no;
    long mob_no;
    char address[100];
    float balance;
};

void displayDetails(struct bankAccount b[], int n){
     printf("\nDetails of the accounts are as follows: ");
     for (int i=0; i<n; i++) {
     printf("\nName: %s \nAccount number:  %d \nMob no: %ld \nAddress: %s \nBalance: %f",  
     b[i].acc_holder_name, b[i].account_no, b[i].mob_no, b[i].address, b[i].balance);
    }
}

void searchAccount(struct bankAccount b[], int n, int accountNo){
int flag =0;
for (int i=0 ; i<n ; i++ ){
    if( b[i].account_no == accountNo){
    flag=1;
    printf("\nName: %s \nAccount number:  %d \nMob no: %ld \nAddress: %s \nBalance: %f",  b[i].acc_holder_name, b[i].account_no, b[i].mob_no, b[i].address, b[i].balance);
    break;
    }
}
if (flag != 1 ){
printf("Account doesn't exist");
}
}

int depositMoney(struct bankAccount b[], int n,int accountNo, float amount){
int flag =0;
for (int i=0 ; i<n ; i++ ){
    if( b[i].account_no == accountNo){
    flag=1;
    b[i].balance += amount;
    printf("The updated balance is: %f ", b[i].balance);
    break;
    }
}
if (flag != 1 ){
printf("Account doesn't exist");
}
return 0;
}

int withdrawMoney(struct bankAccount b[], int n,int accountNo, float amount){
int flag =0;
for (int i=0 ; i<n ; i++ ){
    if(b[i].account_no == accountNo){
    flag = 1;
    b[i].balance -= amount;
    printf("The updated balance is: %f", b[i].balance);
    }
}
if (flag != 1 ){
printf("Account doesn't exist");
}
return 0;
}
int main(){
    int n;
    int cop;
    int accountNo;
    float amount1, amount2;

    printf("Enter the number of employees: ");
    scanf("%d", &n);

    struct bankAccount b[n];
    
    printf("\nEnter the details: "); 
    for (int i = 0; i < n; i++) { 
        printf("\nName: "); 
        scanf("%s", b[i].acc_holder_name); 
        printf("Account number: "); 
        scanf("%d", &b[i].account_no); 
        printf("Mob no: "); 
        scanf("%ld", &b[i].mob_no);
        printf("Address: ");
        scanf("%s", b[i].address); 
        printf("Balance: "); 
        scanf("%f", &b[i].balance); 
        }

    do{
    printf("\n \n Menu for operation  \n1. Display the details of all the account holders \n2. Search and obtain details by acc_no and acc_holder name \n3. Deposit money in a particular account \n4. Withdraw money from a particular account");
    printf("Enter your choice: ");
    scanf("%d", &cop);
    switch(cop){
    case 1:
    displayDetails(b, n);
    break;
    case 2:
    printf("enter the account number : ");
    scanf("%d", &accountNo);
    searchAccount(b, n, accountNo);
    break;
    case 3:
    printf("enter the account number : ");
    scanf("%d", &accountNo);
    printf("enter the amount : ");
    scanf("%f", &amount1);
    depositMoney(b, n, accountNo, amount1);
    break;
    case 4:
    printf("enter the account number : ");
    scanf("%d", &accountNo);
    printf("enter the amount : ");
    scanf("%f", &amount2);
    withdrawMoney(b, n, accountNo, amount2);
    break;
    }
    }while(cop!= 4);
return 0;
}