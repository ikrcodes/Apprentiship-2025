#include"stdio.h"
void main(){
    int num=10;
    printf("%d\n",num);
    int *ptr=&num;
    *ptr=20;
    printf("%d\n",num);
    printf("%p\n",ptr);
    printf("%p\n",num);
    printf("%p\n",*ptr);

}