#include "piratas.h"
#include <stdio.h>
int compareStrings(const char* x, const char* y){
  int i = 0;

  while(x[i] && y[i]){
    if(x[i] > y[i])
        return 1;
    if(x[i] < y[i])
        return -1;

    i++;
  }
  
  if(x[i])
    return 1;
  if(y[i])
    return -1;

  return 0;
}

int comparePirate(const void* x, const void* y){
  const Pirate* a = (const Pirate*)x;
  const Pirate* b = (const Pirate*)y;

  if(a->bounty != b->bounty)
    return  a->bounty > b->bounty ? -1 : 1;

  if(a->age != b->age)
    return a->age > b->age ? 1 : -1;

  if(compareStrings(a->name, b->name) != 0)
    return compareStrings(a->name, b->name);

  if(compareStrings(a->crew, b->crew) != 0)
    return compareStrings(a->crew, b->crew);

   return 0; 
}

void datos_pirata(Pirate* p){

  printf("Recompensa?\n");
  scanf("%lld", &(p->bounty));
  printf("Nombre?\n");
  scanf("%s", p->name);
  printf("Edad?\n");
  scanf("%d", &(p->age));
  printf("Tripulacion?\n");
  scanf("%40s", p->crew);
  
  p->valido = 1;

  if(p->age > MAX_EDAD || p->age < 1){
    printf("ERROR: edad no valida\n");
    p->valido = 0;
  }
  if(p->bounty > MAX_BOUNTY){
    printf("ERROR: recompensa no valida\n");
    p->valido = 0;
  }
}

void printPirate(Pirate* p){
  printf("Recompensa : %lld \n", p->bounty);
  printf("Edad : %d \n", p->age);
  printf("Nombre : %s \n", p->name);
  printf("Tripulacion : %s \n", p->crew);
}
