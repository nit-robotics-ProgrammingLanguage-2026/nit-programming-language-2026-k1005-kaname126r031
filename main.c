#include <stdio.h>

typedef struct {
    int id;
    int price;
    int qty;
} Item;

int main(void)
{
    Item items[5];
    Item *item_ptr = items;
    int i;
    for (i = 0; i < 5; i++)
    {
        scanf("%d %d %d",
              &(item_ptr + i)->id,
              &(item_ptr + i)->price,
              &(item_ptr + i)->qty);
    }
    
    int total = 0;
    int max_val = item_ptr->price * item_ptr->qty;
    int max_id = item_ptr->id;

    for (i = 0; i < 5; i++)
    {
        int val = (item_ptr + i)->price * (item_ptr + i)->qty;
        total += val;
        if (val > max_val)
        {
            max_val = val;
            max_id = (item_ptr + i)->id;
        }
    }
    
    printf("total=%d max_id=%d\n", total, max_id);

    return 0;
}