#include <stdio.h>

void reverse_binary(int *input_value, int *output_value)
{
    int remaining = *input_value;
    int reversed = 0;

    /* 下位ビットから順に取り出し、結果の末尾へ加える。 */
    while (remaining > 0)
    {
        reversed = (reversed << 1) | (remaining & 1);
        remaining >>= 1;
    }
    /* ポインタを通して呼び出し元へ反転結果を渡す。 */
    *output_value = reversed;
}

int main(void)
{
    int number, reversed_number;
    scanf("%d", &number);
    if (number <= 0)
    {
        printf("NG");
        return 0;
    }
    reverse_binary(&number, &reversed_number);
    printf("%d,%d", number, reversed_number);
    return 0;
}
