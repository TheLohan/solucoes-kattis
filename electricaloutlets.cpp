#include <stdio.h>

int main()
{
    int n, k, o, i, sum;
    scanf("%d",  &n);
    while(n--){
        scanf("%d", &k);
        i = k;
        while(i--){
            scanf("%d", &o);
            sum = sum + o;
        }
        sum = sum - (k-1);
        printf("%d\n", sum);
        sum = 0;
    }
    return 0;
}