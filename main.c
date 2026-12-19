#include <stdio.h>
#include "pomiary.h"
#include "statystyka.h"
int main(void){
double dane [] = {12.34,43.65,65.32,56.89,12.34};
wyswietl_pomiary(dane, 5);
printf("srednia to: %f\n", policz_srednia(dane, 5));
return 0;}
