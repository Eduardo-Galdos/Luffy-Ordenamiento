#ifndef PIRATAS_H
#define PIRATAS_H
#define MAX_STRING 40
#define MAX_BOUNTY 1000000000
#define MAX_EDAD 100

typedef struct{
  long long bounty;
  char name[MAX_STRING];
  int age;
  char crew[MAX_STRING];
  int valido;
} Pirate;

void datos_pirata(Pirate*);
int comparePirate(const void*, const void*);
void printPirate(Pirate*);

#endif
