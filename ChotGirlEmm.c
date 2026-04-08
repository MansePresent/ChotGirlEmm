#include <stdio.h>

/*int main(void)
{
    int a;
    int b;
    int c;
    double da;
    char ch;

    a = 10;
    b = a;
    c = a + 20;
    da = 3.5;
    ch = 'A';

    printf("변수 a의 값 : %d\n", a);
    printf("변수 b의 값 : %d\n", b);
    printf("변수 c의 값 : %d\n", c);
    printf("변수 da의 값 : %f\n", da);
    printf("변수 ch의 값 : %c\n", ch);

--------------------------------------------------------------------

    float f = 3.14159265358979323846;
    double d = 3.14159265358979323846;

    printf("float형 변수 f의 값 : %.4f\n", f);
    printf("float형 변수 f의 값 : %.10f\n", f);
    printf("double형 변수 d의 값 : %.10f\n", d);


---------------------------------------------------------------------

    int a;

    scanf("%d", &a);

    printf("입력한 정수 : %d\n", a);

----------------------------------------------------------------------

    int age;
    double height;

    printf("나이와 키를 입력하세요 : ");
    
    scanf("%d, %lf", &age, &height);

    printf("나이는 %d세, 키는 %.2lfcm입니다.\n", age, height);

----------------------------------------------------------------------

    int a;
    int b;

    scanf("%d %d", &a, &b);

    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    printf("a / b = %d\n", a / b);
    printf("a %% b = %d\n", a % b);

----------------------------------------------------------------------

    int a;
    int b;

    a = 10;
    b = 3;

    printf("a = %d, b = %d\n", a++, ++b);
    printf("a = %d, b = %d\n", a--, --b);
    printf("a = %d, b = %d\n", a, b);

----------------------------------------------------------------------

    int arry[5];

    arry[0] = 10;
    arry[1] = 20;
    arry[2] = arry[0] + arry[1];

    scanf("%d", &arry[3]);

    printf("%d\n", arry[2]);
    printf("%d\n", arry[3]);
    printf("%d\n", arry[4]);

----------------------------------------------------------------------

    int a;
    int b;
    int c;

    printf("int형 변수의 주소 : %p\n", &a);
    printf("double형 변수의 주소 : %p\n", &b);
    printf("char형 변수의 주소 : %p\n", &c);

-----------------------------------------------------------------------

    int a;
    int* ptr;
    
    ptr = &a;
    *ptr = 10;

    printf("포인터로 a값 출력 : %d\n", *ptr);
    printf("변수명으로 a값 출력 : %d\n", a);
    printf("포인터 ptr의 값 : %p\n", ptr);
    printf("변수 a의 주소 : %p\n", &a);

    return 0;
}
    
-----------------------------------------------------------------------

int swap (int* x, int* y)
{
    int temp;

    temp = *x;
    
    *x = *y;
    
    *y = temp;

    return 0;
}

int main(void)
{
    int x = 10;
    int y = 20;

    printf("swap 함수 호출 전 : a = %d, b = %d\n", x, y);

    swap(&x, &y);

    printf("swap 함수 호출 후 : a = %d, b = %d\n", x, y);

    return 0;
}

-----------------------------------------------------------------------

int main(void)
{
    int arr[3];
    int* ptr= arr;

    *(arr + 0) = 10;
    *(arr + 1) = *(arr + 0) + 10;

    printf("세 번째 배열 요소에 키보드 입력 : ");
    scanf("%d", arr + 2);

    printf("arr 0번방 : %d\n", *(ptr++));
    printf("arr 1번방 : %d\n", *(ptr++));
    printf("arr 2번방 : %d\n", *(ptr));

    return 0;
}

-----------------------------------------------------------------------

struct score
{
    int kor;
    int eng;
    int math;
};

int main(void)
{
    struct score yuni = { 90, 80, 70 };
    struct score* ps = &yuni;

    printf("국어 : %d\n", (*ps).kor);
    printf("영어 : %d\n", ps -> eng);
    printf("수학 : %d\n", ps -> math);

    return 0;
}

------------------------------------------------------------------------

int main(void)
{
    char a = 'A';

    printf("%c\n", a);
    printf("%d\n", a);

    return 0;
}

------------------------------------------------------------------------

int main(void)
{
    double Apple;
    int Samsung;

    Apple = 5.0 / 2.0;
    Samsung = 5 / 2;

    printf("Apple: %.1f\n", Apple);
    printf("Samsung: %d\n", Samsung);

    Apple = 5 / 2.0;
    Samsung = 5.0 / 2;

    printf("Apple: %.1f\n", Apple);
    printf("Samsung: %d\n", Samsung);
    printf("(5 / 2): %.1f\n", (float)5 / 2);

    return 0;
}

------------------------------------------------------------------------

int main(void)
{
    int a = 30;
    int res;

    res = (a > 10) && (a < 20);
    printf("%d\n", res);

    res = (a < 10) || (a > 20);
    printf("%d\n", res);

    res = !(a >= 30);
    printf("%d\n", res);

    return 0;
}

------------------------------------------------------------------------

int main(void)
{
    int a = 10;
    int b = 20;
    int res;

    res = (a < 0) && (++b > 20);

    printf("res: %d, a: %d, b: %d\n", res, a, b);

    return 0;
}

------------------------------------------------------------------------

int main(void)
{
    int a = 10;
    int b = 20;
    int res = 2;

    a += 20;

    res *= b + 10;

    printf("a = %d, b = %d\n", a, b);
    printf("result = %d\n", res);

    return 0;
}

------------------------------------------------------------------------

int main(void)
{
    int a = 10;
    int b = 20;
    int res;

    res = (a > b) ? a : b;

    printf("큰 값 : %d\n", res);

    return 0;
}

------------------------------------------------------------------------

int main(void)
{
    int a = 20;
    int b = 10;

    if (a > b)
    {
        printf("a > b\n");
    }
}

------------------------------------------------------------------------

int main(void)
{
    int a = 10;
    int b = 20;

    if (a > b)
    {
        printf("a > b\n");
    }

    else
    {
        printf("a < b\n");
    }
}

------------------------------------------------------------------------

int main(void)
{
    int a = 10;
    int b = 10;

    if (a > b)
    {
        printf("a > b\n");
    }

    else if (a < b)
    {
        printf("a < b\n");
    }

    else
    {
        printf("a == b\n");
    }

    return 0;
}

------------------------------------------------------------------------

int main(void)
{
    char ch;
    printf("영어 소문자 입력: ");

    scanf("%c", &ch);

    switch (ch)
    {
        case 'a': printf("모음"); break;
        case 'e': printf("모음"); break;
        case 'i': printf("모음"); break;
        case 'o': printf("모음"); break;
        case 'u': printf("모음"); break;
        default: printf("자음");
    }
}

------------------------------------------------------------------------

int main(void)
{
    int a = 1;

    while(a < 100)
    {
        printf("a : %d\n", a);

        a ++;
    }

    return 0;
}

------------------------------------------------------------------------

int main(void)
{
    int a = 1;

    do
    {
        a *= 2;

        printf("a : %d\n", a);
    
    } while (a < 10);
    
    return 0;
}

------------------------------------------------------------------------

int main(void)
{
    int a = 1;
    int i;

    for(i = 0; i < 4; i++)
    {
        a *= 2;

        printf("a : %d\n", a);
    }
    
    return 0;
}

------------------------------------------------------------------------*/

int main (void)
{
    int i;
    int j;

    for(i = 0; i < 3; i++)
    {
        for(j = 0; j < 5; j++)
        {
            printf("*");
        }

        printf("\n");
    }

    return 0;
}