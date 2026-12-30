#include <stdio.h>
#include <string.h>


int main(){

    // To manage data - 1. data types 2. variables
    // text - char/string, number - int/float/double, boolean - 0/1
    
    // software - 1010 -> mechine store(location:101b01n) / retrive -> machine -> 1010

    // as developer - we use variables(named memory location) 
    
    // int num = 1010;
    // printf("%d", num*2);
    // int num = 1010;
    // int cal = num*2;

    // printf("%d\n", num);
    // printf("%d", cal);
    
    // char a = 'R';
    // printf("%c\n", a);

    // float b = 10.10;
    // printf("%.2f", b);

    // Operators & Expressions
    // Arithmetic Operators
    // printf("%d\n", 10+20);
    // printf("%d\n", 10*20);
    // // printf("%.2f\n", (float)11/2);
    // printf("%.d\n", 11%2);
    
    // Relational Operators
    // printf("%d\n", 11>2);
    // printf("%d\n", 11<2);
    // printf("%d\n", 11<=11);
    // printf("%d\n", 11==11);
    // printf("%d\n", 11!=110);
    
    // Logical Operators
    // printf("%d\n", 11>10 && 110<20);
    // &&
    // True + True = True
    // True + False = False
    // False + True = False
    // False + False = False
    
    // printf("%d\n", 11>10 || 110<20);
    // ||
    // True + True = True
    // True + False = True
    // False + True = True
    // False + False = False
    
    // printf("%d\n", !(11>10));
    // !
    // !True=False
    // !False=True
    
    // Assignment Operators
    // int a = 10;
    // a *=  100; // re-assign or update value
    // printf("%d\n", a);

    // conditions
    // int x = 500;
    // printf("%d\n", x != 50);
    
    // if(x == 50){
    //     printf("Yess\n");
    // }
    
    // if(x>50){
    //     printf("%.2f\n", (float)x*0.1);
    // }
    
    // if(x>500){
    //     printf("%.2f\n", (float)x*0.1);
    // }else{
    //     printf("The value is not greater then 500");

    // }

    // int marks = 96;
    // if(marks>95){
    //     printf("Eligible");
    // }else{
    //     printf("Not Eligible");
    // }

    // int rank = 5;
    // if(rank == 1){
    //     printf("Rs 1000\n");
    // }else if(rank == 2){
    //     printf("Rs 800\n");
    // }else if(rank == 3){
    //     printf("Rs 500\n");
    // }else{
    //     printf("Certificate\n");
    // }
  
    // int rank;
    // printf("Type your rank: ");
    // scanf("%d", &rank);

    // if(rank == 1 || rank == 2){
    //     printf("Rs 1000\n");
    // }else if( rank == 3 || rank == 4){
    //     printf("Rs 800\n");
    // }else{
    //     printf("Certificate\n");
    // }

    // switch(rank){
    //     case 1:
    //         printf("Rs 1000\n");
    //         break;
    //     case 2:
    //         printf("Rs 800\n");
    //         break;
    //     case 3:
    //         printf("Rs 500\n");
    //         break;
    //     case 4:
    //         printf("Rs 300\n");
    //         break;
    //     default:
    //         printf("Certificate\n");
    // }
    
    
    // Looping Statements
    // for, while, do-while
    // initialization, condition, increment/decrement

    // for(int a = 1;a<=10;a++){
    //     printf("Execute code\n");
    // }
    

    // for(int a = 1;a<=10;a++){
    //     printf("Execute code %d\n", a);
    // }
    
    // int a = 11;
    // while(a<=15){
    //     printf("Execute code %d\n", a);
    //     a++;
    // }
    
    // int a = 11;
    // while(a<=15){
    //     printf("Execute code %d\n", a*2);
    //     a++;
    // }
    
    // int a = 11;
    // while(a<=15){
    //     printf("Execute code %d\n", a*a);
    //     a++;
    // }

    
    
    // int a = 20;
    // do{
    //     printf("Execute code %d\n", a*a);
    //     a++;
    // }while(a<=15);
    

    // Loop Control Statements

    // // break
    // int a = 20;
    // while(a<=25){
    //     printf("Execute code %d\n", a);

    //     if(a == 22){
    //         break;
    //     }
    //     a++;
    // }
    

    // continue
    // int a = 20;
    // while(a<=25){
        
    //     if(a == 22){
    //         a++;
    //         continue;
    //     }
    //     printf("Execute code %d\n", a);
    //     a++;
    // }
    
    // for (int i = 1; i<=5; i++){
    //     if(i == 3){
    //         continue;
    //     }
    //     printf("Execute code %d\n", i);

    // }
// functions
// pre-defined functions - scanf(),printf()
// user-defined functions - abc(), sum(), greet()




    // void greet(){
    //     printf("Hey all\n");
    // }
    // greet();
    
    // void greet(char username[20]){
    //     printf("Hey %s\n", username);
    // }

    // greet("Rohit");
    // greet("Alice");
    // greet();
    // greet();
    // greet();

    // int sum(int x, int y){
    //     printf("Hey all %d\n", x + y);
    //     return x + y;
    // }
    
    // sum(10,20);
    // sum(100,200);

    

    // functions
    // void abc(char topic[20], int x, int y){
            
    //     int sum = x+y;
    //     printf("Total %s: %d", topic, sum);
    // }
    
    // printf("enter Topic: ");
    // scanf("%s", topic);
    // printf("enter 2 numbers: ");
    // scanf("%d %d", &x, &y);
    

    // int abc_fn(int x, int y){
    //     int sum = x+y;
    //     return sum;
        
    // }    
    
    
    // printf("Total: %d", abc_fn(10,20));
    // int z =  abc_fn(10,20);
    // printf("Total: %d", z);
    
//     int abc_fn(){
//         return 10;
        
//     }
//     int z = abc_fn();
//     printf("Total: %d", z);


// arrays

// int x = 100;
// printf("%d\n", x);

// int arr[5] = {10, 20, 30, 40, 50};
// printf("%d\n", arr[1]);


// int arr[5];
// arr[0] = 10;
// arr[1] = 20;
// arr[2] = 30;
// arr[3] = 40;
// arr[4] = 50;

// printf("%d\n", arr[4]);
// arr[4] = 500;
// printf("%d\n", arr[4]);

// for(int i = 0; i < 5; i++){
//     printf("%d\n", arr[i]);
// }

// int arr_1d[2] = {10, 20};
// printf("%d\n", arr_1d[1]);


// for (int i = 0; i < 2; i++){
//     printf("%d\n", arr_1d[i]);

// }





// for (int i = 0; i < 2; i++){
    
//     for (int j = 0; j < 2; j++){
//         printf("%d %d\n", i,j);
//     }
// }

// loop with 2d array

int arr_2d[2][2] = {
    {10, 20},
    {100, 200}
};
// printf("%d\n", arr_2d[0][1]);


// for (int i = 0; i < 2; i++){
    
//     for (int j = 0; j < 2; j++){
//         printf("%d %d\n", i,j);
//         // printf("%d\n", arr_2d[i][j]);
//     }
    
// }


// string

// char name = 'C';
// printf("%c",name);

// char name[] = "C Programming";
// printf("%s",name);

char name[20];
scanf("%s", name);
char greet[] = "dear ";


// printf("hey %s", name);
// printf("strlen %d\n", strlen(name));
// printf("strcmp %d\n", strcmp(name,"hello"));
// printf("strcat %s\n", strcat(greet,name));

// char v1[20] = "a";
// char v2[20];

// strcpy(v2,v1);
// printf("Copy %s\n", v2);

// printf("%c\n", name[1]);
// printf("%s\n", name);


return 0;
};