#include <stdio.h>

typedef struct {
    int id;
    int score;
} Record;

int main(void)
{
    int n;
    Record arr[20];
    if (scanf("%d", &n) != 1) return 0;

    for (int i = 0; i < n; i++)
    {
        scanf("%d %d", &arr[i].id, &arr[i].score);
    }

    /* TODO: score 降順、同点時は id 昇順で並べ替えて id:score を出力 */
    for (int i = 0; i < n -1; i++)
    {
        for (int j = i + 1; j<n; j++)
        {
            if (arr[i].score < arr[j].score || (arr[i].score == arr[j].score && arr[i].id > arr[j].id))
            {
                Record temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
        
    for (int i = 0; i < n; i++)
    {
        printf("%d:%d\n",arr[i].id,arr[i].score);
    }
    return 0;
}
