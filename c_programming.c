/*Program to add three numbers*/
// #include<stdio.h>

// void main()
// {
//     int a,b,c,s;
//     printf("Enter three number:");
//     scanf("%d%d%d",&a,&b,&c);
//     s=a+b+c;
//     printf("\n sum=%d",s);
//     getch();


// }




 /*TO FIND THE AREA OF TRIANGLE*/
// #include<stdio.h>
// #include<math.h>
// void main()
// {
//     int a,b,c;
//     float s,ar;
//     printf("enter three sides");
//     scanf("%d%d%d",&a,&b,&c);
//     s=a+b+c/2;
//     ar=sqrt(s*(s-a)*(s-b)*(s-c));
//     printf("\n area=%f",ar);
//     getch();
// }

// #include <stdio.h>

// int main() {
//     int a[100];
//     int index = 10;

//     int *address_of_a_10 = &a[index];

//     printf("Address of a[10]: %p\n", (void*)address_of_a_10);

//     return 0;
// }

// #include<stdio.h>

// void main()
// {
//     int n;
    
//     printf("Enter the number");
//     scanf("%d",&n);
//     if(n%2==0)
//     printf("Number is even");
//     else
//     printf("Number is odd");
//     getch();
// }

// #include<stdio.h>
// void main()
// {
//     int m,p,h,e,c,s;
//     float per;
//     printf("Enter five subjects marks");
//     scanf("%d%d%d%d%d",&m,&p,&h,&e,&c);
//     s=m+p+h+e+c;
//     per=s/5.0;
//     printf("sum=%d",s);
//     printf("\npercentage=%f",per);
//     if(per>=60)
//     printf("\nPassed with first division");
//     else
//     if(per>=50)
//     printf("\nPassed with second division");
//     else
//     if(per>=40)
//     printf("\nPassed with third division");
//     else
//     printf("\nResult is failed");
//     getch();
// }

// #include<stdio.h>

// void main(){
//     int x,y,z;
//     printf("Enter the three number");
//     scanf("%d%d%d",&x,&y,&z);
//     if(x>y && x>z)
//     printf("x is greatest");
//     else
//     if(y>z)
//     printf("y is greatest");
//     else
//     printf("z is greatest ");
//     getch();
// }

// // Program to find area of a circle
// #include<stdio.h>

// void main(){
//     int r;
//     float pi=3.141,ar;
//     printf("Enter the radius");
//     scanf("%d",&r);
//     if(r<=0)
//     {
//     printf("\nInvalid Radius");
//     goto end;
//     }
//     ar=pi*r*r;
//     printf("\n area=%f",ar);
//     end:getch();

// }

// //Program for consecutive number and add it
// #include<stdio.h>

// void main(){

//         int n,i,s=0;    // where i is a loop counter
//         printf("Enter the range");
//         scanf("%d",&n);
//         for(i=1;i<=n;i++)
//         {
//             printf("\n%d",i);
//             s=s+i;
//         }
//         printf("\nsum=%d",s);
//         getch();
//     }

// //Find the factorial of any number
// #include<stdio.h>

// void main(){
//     int n,i,f=1;
//     printf("Enter the number");
//     scanf("%d",&n);
//     for(i=1;i<=n;i++)
//     f=f*i;
//     printf("\nfactorial=%d",f);
//     getch();
// }
// #include <stdio.h>

// void main() {
//     int n,i,sum = 0;

//     printf("Enter the value of n: ");
//     scanf("%d", &n);

//     for(i = 1; i <= n; i++) {
//         sum =sum+i*i; // Add each number in the series to the sum
//     }

//     printf("Sum of the series from 1 to %d is %d\n", n, sum);

//     getch();
// }

// #include <stdio.h>

// int main() {
//     int n, sum = 0;

//     printf("Enter the value of n: ");
//     scanf("%d", &n);

//     for ( int i = 1; i <= n; i++) 
//         sum += i * i; // Add the square of each number in the series to the sum
    

//     printf("Sum of the series 1^2 + 2^2 + ... + %d^2 is %d\n", n, sum);

//     getch();
// }


// #include <stdio.h>

// void main() {
//     int n,i,f= 1;

//     printf("Enter the number ");
//     scanf("%d", &n);

//     for ( i = 1; i <= n; i++) 
//         f= f * i; // Add the square of each number in the series to the sum
    

//     printf("\n factorial=%d",f);
//     getch();

// }
// #include<stdio.h>

// void main(){
//     int n,i,f=1;
//     printf("Enter the number");
//     scanf("%d",&n);
//     for(i=1;i<=n;i++)
//     f=f*i;
//     printf("\nfactorial=%d",f);
//     getch();
// }
// #include <stdio.h>

// void main() {
//     int n,i=1, sum = 0;

//     printf("Enter the value of n: ");
//     scanf("%d", &n);

//     while(i<=n)
//         sum += i * i;
//         i++; // Add the square of each number in the series to the sum
    

//     printf("Sum of the series 1^2 + 2^2 + ... + %d^2 is %d\n", n, sum);

//     getch();
// }

// //Program to linear search
// #include <stdio.h>
// void main() {
//     int n,i,a[5],x;
//     printf("Enter the total no.");
//     scanf("%d",&n);
//     printf("Enter all array elments");
//     for(i=1;i<=n;i++)
//     scanf("%d",&a[i]);
//     printf("Enter the no. to be search");
//     scanf("%d",&x);
//     for(i=1;i<=n;i++)
//     if(x==a[i])
//     {
//         printf("Item found");
//         goto end;
//     }
//     printf("Item not found");
//     end:getch();
// }

// #include <stdio.h>
// void main() {
//     int n,i,a[20],g;
//     printf("Enter no. of elements");
//     scanf("%d",&n);
//     printf("Enter all array elments");
//     for(i=1;i<=n;i++)
//     scanf("%d",&a[i]);
//     g=a[1];
//     for(i=2;i<=n;i++)
//     if(g<a[i])
//     g=a[i];
//     printf("/n greatest no. is %d",g);
//     getch();
// }

// //Program to add array and find its average
// #include <stdio.h>
// void main(){
//     int n,i,a[5],s=0;
//     float avg;
//     printf("Enter the total no. of elements");
//     scanf("%d",&n);
//     printf("Enter all the array");
//     for(i=1;i<=n;i++)
//     {
//     scanf("%d",&a[i]);
//     s=s+a[i];
//     avg=s/5.0;
//     }
//     printf("sum=%d",s);
//     printf("\n average=%f",avg);
//     getch();
// }

// //BUBBLE SORTING
// #include <stdio.h>
// void main(){
//     int n,i,j,a[5],t;
//     printf("Enter the total no. of elements");
//     scanf("%d",&n);
//     printf("Enter all the array");
//     for(i=1;i<=n;i++)
//     scanf("%d",&a[i]);
//     for(i=1;i<=n;i++)
//     for(j=i+1;j<=n;j++)
//     if(a[i]>a[j])
//     {
//         t=a[i];
//         a[i]=a[j];
//         a[j]=t;
//     }
//     printf("\n The sorted list is:\n");
//     for(i=1;i<=n;i++)
//     printf("\n%d",a[i]);
//     getch();
//     }

// #include<stdio.h>
// #include<conio.h>
// void main(){
//     int i,j,n;
//     printf("Enter the value of n");
//     scanf("%d",&n);
//     for(i=1;i<=n;i++)
//     {
//         for(j=1;j<=2*i-1;j++)
//         printf(" *");
//         printf("\n");
//     }
//     getch();
// }

// //Table formation
// #include<stdio.h>
// void main(){
//     int n,i,t;
//     printf("Enter the no.");
//     scanf("%d",&n);
//     for(i=1;i<=10;i++)
//     {
//         t=n*i;
        
//         printf("\n%d*%d=%d",n,i,t);    /*or printf("\n%d",t)*/
//     }
//     getch();
// }

// //NO ARGUMENT NO RETURN
// #include<stdio.h>
// void line();
// void main()
// {
// printf("Engineer");
// line();
// printf("JANVI TIWARI");                         // FUNCTIONS
// line();
// printf("TLAM");
// line();
// getch();
// }
// void line()
// {
//     printf("\n.........\n");
// }

// #include<stdio.h>
// void main(){
//     int m,i,j,a[3][3];
//     printf("Enter the order");
//     scanf("%d",&m);
//     for(i=0;i<=m;i++)
//     for(j=0;j<=m;j++)
//     scanf("%d",&a[i][j]);
//     printf("The matrix a is :\n");
//     for(i=0;i<=m;i++)
//         for(j=0;j<=m;j++)
//         scanf("%d",&a[i][j]);
//         printf("\n");
//         printf("the diagonal matrix is:\n");
//         for(i=0;i<=m;i++){
//         for(j=0;j<=m;j++)
//         if(i==j)
//         printf("%d",a[i][j]);
//         else
//         printf("0");
//         printf("  \n");
//         }
//         getch();
// }

// #include<stdio.h>
// #include<math.h>
// void main(){
//     int x,n,xn;
//     printf("Enter the base");
//     scanf("%d",&x);
//     printf("Enter the power");
//     scanf("%d",&n);
//     xn=pow(x,n);
//     printf("\n\a ans= %d",xn);
//     getch();
// }

// #include<stdio.h>
// #include<math.h>
// void main(){
//     int x;
//     float a;
//     printf("Enter the value");
//     scanf("%d",&x);
//     a=sin(x*3.141/180);
//     printf("\n\a ans=%f",a);
//     getch();
// }

// #include<stdio.h>
// #include<stdlib.h>
// // DEFINE A NODE
// typedef struct node{
//     int data;
//     struct node* next;
// } Node;

// //GLOBAL HEAD OF THE LINKED LIST
// Node *head=NULL;

// //FUNCTION TO APPEND NODE AT THE END OF LINKED LIST
// void append(Node *p,int num){
//     // CREATING A NEW NODE AND INITIALISING IT
//     Node *new_node=(Node*) malloc(sizeof(Node));
//     new_node->data=num;
//     new_node->next=NULL;
//     if(p==NULL){
//         head=new_node;
//         return;
//     }
//     while(p->next=NULL){
//         p=p->next;
//     }
// p->next = new_node;
// }
// int main(){
//     int arr[]={10,20,30,40,50};
//     for(int i=0;i<5;i++)
//     append(head,arr[i]);


    
// }

// Display n numbers and find its sum by using for,while & do while loop.
 #include<stdio.h>
 #include<conio.h>
 void main(){
    int n,i,s=0;
    printf("Enter the range:");
    scanf("%d",&n);
    for(i=1;i<=n;i++){
        printf("\n%d",i);
        s=s+i;
    }
    printf("\nsum=%d",s);
    getch();
 }


#include<stdio.h>
 #include<conio.h>
 void main(){
    int n,i=1,s=0;
    printf("Enter the range:");
    scanf("%d",&n);
    while(i<=n){
        printf("\n%d",i);
        s=s+i;
        i++;
    }
    printf("\nsum=%d",s);
    getch();
 }


#include<stdio.h>
#include<conio.h>
#include<string.h>
void main(){
	char s[20];
	int i,l,n;
	printf("Enter the string");
	gets(s);
	l=strlen(s);
	n=l/2;
	for(i=0;i<n;i++)
	if(s[i] = s[l-i-1]){
		printf("The string is not parrandom");
		goto end;
	}
	printf("The string is parrandom");
	end:getch();
}

#include <stdio.h>

int main() {
    
        printf("I miss you*1000\n");
    
    return 0;
}