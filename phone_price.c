#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main (){
  float speaking_time , total_price;
  printf("Enter the speaking time in minutes : ");
  scanf("%f",&speaking_time);

  if (speaking_time <= 4){
    total_price = 0.30;
    printf("Total price is : %.2f\n",total_price);
  }
  else if (speaking_time > 4 ){
    total_price = 0.30 + ((speaking_time -4)*0.07);
    printf("Total price is :%.2f\n",total_price);
  }
   return 0;    
}











