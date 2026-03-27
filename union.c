#include<stdio.h>
union Number {
    int i;
    float f;
};

int main() {
    union Number num;
    num.i=25;
    printf("num.i=%d\n",num.i);
    num.f=12.5;
    printf("num.f=%f\n",num.f);
    printf("After assigning float,num.i=%d\n",num.i);
    return 0;
}



