#include "piratas.h"
#include "sorting.h"
#include <stdio.h>

//la macros bien imporantes para tener orden

#define MAX_PIRATES 1000

int main(){
  int cantidad_piratas;
  Pirate temp;
  printf("Piratas?\n");
  scanf("%d",&cantidad_piratas);
  
  if(cantidad_piratas >= MAX_PIRATES){
    return 1;
  }
  Pirate piratas[cantidad_piratas];
  int i = 0;
  while(i < cantidad_piratas){
    datos_pirata(&temp);
    if(temp.valido){
      piratas[i] = temp;
      i++;
    }
  }
  
  printf("LISTA ORIGINAL :\n");
  for(int i = 0; i < cantidad_piratas; i++){
    printf("PIRATA NUMERO : %d \n", i);
    printPirate(piratas + i);
    printf("\n");
  }

  insertionSort(piratas, cantidad_piratas, sizeof(Pirate), comparePirate);
  
  printf("LISTA ORDENADA\n");
  
  for(int i = 0; i < cantidad_piratas; i++){
    printf("PIRATA NUMERO : %d", i);
    printPirate(piratas + i);
    printf("\n");
  }
}
