// #include <stdio.h>
// struct student
// {
// char *name;
// int age ;
// float per;
// };
// int main()
// {
// struct student o,o2;
// printf("\n Size of struct :%d",sizeof(o));
// printf("\n Size of char :%d",sizeof(char));
// printf("\n Size of int :%d",sizeof(int));
// printf("\n Size of float :%d",sizeof(float));
// }


//Company Provideing insurence for their Drivers
#include <stdio.h>
int main(){
    int age;
    char Marital,gender;
    printf("Enter the Marital Status M/U: ");
    scanf(" %c",&Marital);
    if(Marital == 'U' || Marital == 'u'){
        printf("Enter the Gender M/F: ");
        scanf(" %c",&gender);
        printf("Enter the Age M/F: ");
        scanf("%d",&age);
        if((gender == 'M' || gender == 'm')&& age>=30) {
            printf("Eligible for the Insurence");
        }
        else{
            printf("Not Eligible for the Insurence");
        }
    }else{
        if(Marital == 'M' || Marital == 'm'){
        printf("Eligible for the Insurence");
        }
        else{
            printf("Enter the data properly");
        }
    }
} 
