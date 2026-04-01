#include <stdio.h>

/*---------------1번 문제---------------*/

/*int main(void)
{
    double a = 4.0;
    double b = 1.2;
    
    printf("%.1f + %.1f = %.1f\n", a, b, a + b);
    printf("%.1f + %.1f = %.1f\n", a, b, a - b);
    printf("%.1f + %.1f = %.1f\n", a, b, a * b);
    printf("%.1f + %.1f = %.1f\n", a, b, a / b);

    return 0;
}*/



/*---------------Problem 2---------------*/

/*int main(void)
{
    int a;
    int b;
    int tot;
    double avg;
    
    printf("두 과목의 점수: ");
    scanf("%d %d", &a, &b);

    tot = a + b;

    avg = tot / 2.0;

    printf("평균 : %.1f\n", avg);

    return 0;
}*/



/*---------------Moon Jae 3---------------*/

int main(void)
{
    int Korean = 3;
    int English = 5;
    int Math = 4;
    int total = Korean + English + Math;

    double KS = 3.8;
    double ES = 4.4;
    double MS = 3.9;
    double avg = (KS + ES + MS) / 3;

    printf("%d", total >= 10 && avg > 4.0);
    
    return 0;
}