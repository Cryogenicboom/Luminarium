#include <stdio.h>

int main(void)
{
    const char *string = "o??v???y";
    char slot[3] = {'?', '?', '?'};   // '?' means empty

    for (int i = 0; i < 8; i++)
    {
        if(string[i] == '?')
        {
            continue;
        }
        else
        {
            int slot_num = i % 3;
            if(slot[slot_num] == '?')
            {
                slot[slot_num] = string[i];
            }
            else if(slot[slot_num] == string[i])
            {
                continue;
            }
            else
            {
                printf("clash at pattern lenght of %d\n", i);
                continue;
            }
            
        }
    }
    return 0;
}