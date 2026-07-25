#include <stdio.h>
int searchElement(int n, int arr[n]){
    int i, num, flag=0;
    for(i=0; i<n ; i++){
        if(arr[i] == num){
            flag = 1;
            printf("The index of the element is: %d ", i+1);
            break;
    }
    }
     if (flag != 1){
            printf("Element not found!");
        }
return i+1;
}
void sortElement(int n, int arr[n]){
        int temp;
        for(int i=0; i<n ; i++){
        for(int j=i+1; j< n; j++){
            if(arr[i]>arr[j]){
             temp = arr[i];
             arr[i]=arr[j];
             arr[j]= temp;
            }
        }
        }
}
int main(){
    int n;
     int i, flag=0, num;
     int temp;
    printf("Enter the number of elements: ");
    scanf("%d", &n);
    int arr[n];
    printf("Enter the elements of the array: ");
    for (int i=0; i<n; i++){
        scanf("%d", &arr[i]);
    }
    int cop;
    do{
    printf("\nMenu for operation: \n1.Search \n2.Sort \n3.Exit code\n");
    printf("Enter your choice: ");
    scanf("%d", &cop);
    switch(cop){
        case 1:
        printf("Enter an element to search: ");
        scanf("%d", &num);
        searchElement(n, arr);
        break;
        case 2:
        sortElement(n, arr);
        printf("The sorted array is: ");
        for(i=0; i<n ; i++){
            printf("%d\t", arr[i]);
        }
        break;
        case 3:
        printf("Exiting code");
        break;
        default: 
        printf("Invalid option");
        break;
    }
    }while(cop != 3);
return 0;
}

