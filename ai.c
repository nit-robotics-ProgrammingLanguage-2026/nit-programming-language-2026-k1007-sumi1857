/* TODO: 仕様を AI に渡して生成したプログラムをここに保存してください */
#include <stdio.h>

typedef struct {
    int id;
    int score;
} Record;

int main(void)
{
    int n;
    Record arr[20];

    scanf("%d", &n);

    for (int i = 0; i < n; i++)
        scanf("%d %d", &arr[i].id, &arr[i].score);

    for (int i = 0; i < n - 1; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (arr[i].score < arr[j].score)
            {
                Record tmp = arr[i];
                arr[i] = arr[j];
                arr[j] = tmp;
            }
        }
    }

    for (int i = 0; i < n; i++)
        printf("%d:%d\n", arr[i].id, arr[i].score);

    return 0;
}
