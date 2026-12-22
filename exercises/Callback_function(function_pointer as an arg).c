
#include <stdio.h>
#include <stdbool.h> 
bool freeze_C(int temperature){
    if(temperature <= 0){ return true;
    }
    else {return false;}
}
bool freeze_F(int temperature){
    if(temperature<= 32){ return true;}
    else {return false;}
}
void is_freezing(bool (*freeze_check) (int)){
     int temperature ;
    printf("Enter your temperature: ");
    scanf("%d", &temperature);
    if(freeze_check(temperature)){
        printf("It is freezing.\n");
    }
    else{ printf("It is not freezing.\n");
    }
    
}
int main() {
    int scale;
    printf("Choose your scale:\n");
    printf("1) Celsius.\n");
    printf("2) Fahrenheit.\n");
    scanf("%d", &scale);
    
    if(scale == 1){
    printf("Celsius:\n");
    is_freezing(freeze_C);
    }
    
    if(scale == 2){
    printf("Fahrenheit:\n");
    is_freezing(freeze_F);
    }

    return 0;
}
