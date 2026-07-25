/*A function is a sef contained block of statements that perform a coherent task of some kind
c is basically a collection of these functions*/
/*
so three things
function declration void main()
function defination
void main(){
statement to execute;
}
function call 
**inside some other funtion**
main()
eecution of a c program always begins with main() function. its mandatory to have onee main() function
define the functions in order of them being called- adviced */

//Passing parameters
void main(){
    int a,b,sum;
    scanf("%d %d", a , b);
    sum= callsum(a,b); //the control returns, the returned sum is being stored in some variable in the calling fxn
    printf("%d", sum);
}
int callsum(int a, int b){
    int d;
    d=a+b;
    return d; // transfers the control back to the calling fxn
    // retrun, will end the fxn execution at that point w/o returning anything
}
/*actual arguements- a,b
x and y are formal arguments
type oder and number of the two should be same
VARIABLES IN DIFF FXNS WITH SAME NAME WILL BE TREATED DIFFERENTLY
when values are passed into the called fxn, the value stored in the actual argument are not physically moved to
the formal arguments. just a photocopy 
scope of a varaible is local to the function in which it is defined*/