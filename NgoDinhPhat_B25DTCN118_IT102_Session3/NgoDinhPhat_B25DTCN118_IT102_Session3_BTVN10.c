#include <stdio.h>
#include<math.h>
int main (){
    int a , b;
    int S ;
    printf (" nhap hai so a, b :");
    scanf ("%d%d", &a, &b);
    S = sqrt(a + sqrt(b + 1)) + sqrt(b + sqrt(pow(a, 2) + pow(b, 2)));
    printf (" gia tri S la : %d",S);
    return 0;
}
