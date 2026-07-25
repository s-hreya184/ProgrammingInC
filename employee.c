#include <stdio.h>
struct Employee{
   char name[70];
   int Emp_ID;
   long Contact_No;
   float Salary;
};

void displayDetails(struct Employee e[], int n){
    for( int i=0; i<n; i++){
        printf ("\n Name: %s \t Employee ID: %d \t Contact: %ld \t Salary: %f", e[i].name, e[i].Emp_ID, e[i].Contact_No, e[i].Salary);
    }
}

void Search(struct Employee e[], int n, int id){
    flag = 0;
    for(int i=0;i < n; i++){
        if(e[i].Emp_ID == id){
            flag = 1;
            printf ("\n Name: %s \t Employee ID: %d \t Contact: %ld \t Salary: %f", e[i].name, e[i].Emp_ID, e[i].Contact_No, e[i].Salary);
            break;
        }
    }
if (flag != 1){
    printf("No id found");
}
}

void filter(struct Employee e[], int n){
    for(int i=0; i<n;i++){
        if(e[i].Salary > 100000){
            printf ("\n Name: %s \t Employee ID: %d \t Contact: %ld \t Salary: %f", e[i].name, e[i].Emp_ID, e[i].Contact_No, e[i].Salary);
        }
    }
}

int update(struct Employee e[], int n, int id, long contactnew){
    for(int i=0; i<n; i++){
        if(e[i].Emp_ID == id){
        e[i].Contact_No = contactnew;
        printf ("\n Name: %s \t Employee ID: %d \t Contact: %ld \t Salary: %f", e[i].name, e[i].Emp_ID, e[i].Contact_No, e[i].Salary);
        }
    }
    return 0;
}

int main(){
    int n, int cop, int id;
    long contactnew;
    printf("Enter the number of employees : ");
    scanf("%d", &n);
    struct Employee e[n];
    printf("\nEnter the details : ");
    for(int i=0; i<n; i++){
        printf("\nName: ");
        scanf("%s", e[i].name);
        printf("\nEmployee ID: ");
        scanf("%d", &e[i].Emp_ID);
        printf("\nContact: ");
        scanf("%ld", &e[i].Contact_No);
        printf("\nSalary: ");
        scanf("%f", &e[i].Salary);
    }
    do{
   printf("\n \nMenu for operation: \n1. Display the details of all the employees. \n2. Search and obtain details of employees by ID. \n3. Display details of employees with salaries more than 100000. \n4. Update the Contact_no for particular Employee \n5.Exit Code");
   printf("\n Enter the choice: ");
   scanf("%d", &cop);
   switch(cop){
    case 1:
    printf("The details are: ");
    displayDetails(e, n);
    break;
    case 2:
    printf("Enter the id: ");
    scanf("%d", &id);
    Search(e,n,id);
    break;
    case 3:
    printf("The employees with salary greater than 100000 are: ")
    filter(e,n);
    break;
    case 4:
    printf("Enter the id: ");
    scanf("%d", &id); 
    printf("Enter the new number: ");
    scanf("%ld", &contactnew);  
    update(e, n, id,contactnew);
    break;
    case 5: 
    printf("Exiting code .....");
   }
}while(cop != 5);
return 0;
}