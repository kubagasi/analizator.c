#include <stdio.h>
#include "statystyka.h"


double policz_srednia(const double dane[], int n){
double suma = 0;
for (int i = 0; i < n; i++){
suma += dane[i];
}
return suma/(n+1);}