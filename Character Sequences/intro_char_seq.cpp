#include <iostream>
int main()
{
    // char jenny[10]="HI_JENNY_MAM"; // initialise a array of char of 9 char and the last one always to '\0'
    // if I fill 9 char it ok but gives error on 10 ,see:
    char jenny[10] = "123456789";       // its ok
    char you[] = "how are you ?";       //
    int l = sizeof(you) / sizeof(char); // this will tell us the size of the array .
     char pot='1';
     jenny[1]='a';// yes it works
     for (int m=0;m<10;m++){

         std::cout<<jenny[m];
     }

    return 0;
}
