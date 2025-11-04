#include <stdio.h>

int main() {

    int i = 42;
    float  f = 3.14f;
    double d = 2.718281828;
    char   ch = 'Q';
    printf("2) int=%d, float=%f, double=%f, char=%c\n", i, f, d, ch);

    char a='a', b='b', c='c', x='x', y='y', z='z', A='A', B='B', C='C', X='X', Y='Y', Z='Z';
    printf("3a) chars: %c %c %c %c %c %c %c %c %c %c %c %c\n", a,b,c,x,y,z,A,B,C,X,Y,Z);

    char a2=97, b2=98, c2=99, x2=120, y2=121, z2=122, A2=65, B2=66, C2=67, X2=88, Y2=89, Z2=90;
    printf("3b) ASCII: %c %c %c %c %c %c %c %c %c %c %c %c\n", a2,b2,c2,x2,y2,z2,A2,B2,C2,X2,Y2,Z2);

    float  sf = 1.23e-3f; // 0.00123
    double sd = 4.56e+7; // 45,600,000
    printf("4) sci float=%f, sci double=%f\n", sf, sd);

    float pf = 7.0f/3.0f;   // just a sample float
    printf("5) %.1f | %.2f | %.4f | %.6f\n", pf, pf, pf, pf);

    printf("6) sizeof(int)=%zu, sizeof(float)=%zu, sizeof(double)=%zu, sizeof(char)=%zu\n",
           sizeof(int), sizeof(float), sizeof(double), sizeof(char));

    int n = 7, m = 3;
    float divf = (float)n / (float)m;
    printf("7a) division as float (3dp): %.3f\n", divf);
    printf("7b) percentage (2dp): %.2f%%\n", divf * 100.0f);

    int normalInt = 1000;
    double normalDouble = 3.14;
    short int small = -100;
    unsigned int count = 25U;
    long int big = 1234567890L;
    long long int veryBig = 9223372036854775807LL;
    unsigned long long int huge = 18446744073709551615ULL;
    long double precise = 3.141592653589793238L;

    printf("8) normalInt=%d\n", normalInt);
    printf("normalDouble=%f\n", normalDouble);
    printf("small(short)=%hd\n", small);
    printf("count(unsigned)=%u\n", count);
    printf("big(long)=%ld\n", big);
    printf("veryBig(long long)=%lld\n", veryBig);
    printf("huge(unsigned long long)=%llu\n", huge);
    printf("precise(long double)=%Lf\n", precise);

    return 0;
}
