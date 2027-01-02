
#include<stdio.h>
#include<stdint.h>
#include<string.h>

struct car{
    
   uint8_t number;
   char model[20];
   char year[5];
};

struct car car1={0}; //zero initilization
struct car car2={2,"celerio","2016"};  //postional initialization
struct car car3={3}; //partial intilization

int main(void)
{
    struct car car4 = {
        .number = 4,             //designated initialization
        .model ="innova"
    };
    

        printf("the car1 values\n");
        printf("%d\t",car1.number);
        printf("%s\t",car1.model);
        printf("%s\n\n",car1.year);

        printf("the car2 values\n");
        printf("%d\t",car2.number);
        printf("%s\t",car2.model);
        printf("%s\n\n",car2.year);
        
        printf("the car3 values\n");
        printf("%d\t",car3.number);
        printf("%s\t",car3.model);
        printf("%s\n\n",car3.year);
        
        printf("the car4 values\n");
        printf("%d\t",car4.number);
        printf("%s\t",car4.model);
        printf("%s\n\n",car4.year);        
    
    return 0;
}
