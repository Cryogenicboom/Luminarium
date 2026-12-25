#include <stdio.h>
#include <string.h>
#define MAX 20
#define limit 30000

int ptrn_check(int k, const char* line)
{
    char slot[limit];
    memset(slot, '?', k);

    for(int i = 0; i < (int)strlen(line); i++)
    {
        if(line[i] == '?')
        {
            continue;
        }
        else
        {
            int num = i % k;
            if(slot[num] == '?')
            {
                slot[num] = line[i];
                continue;
            }
            else if(slot[num] == line[i])
            {
                continue;
            }
            else
            {
                return 0;
            }
        }
    }
    return k;
}


int main(void) 
{
    static char barcode[limit]; 
    size_t len = 0;

    FILE *f = fopen("input.txt", "r");
    if (f == NULL) 
    {
        perror("fopen");
        return 1;
    }

    char line[MAX + 2];                               
    while (fgets(line, sizeof line, f) != NULL) 
    {
        line[strcspn(line, "\r\n")] = '\0';             // strip newline
        memcpy(barcode + len, line, strlen(line));
        len += strlen(line);
        if (line[0] == '\0') continue;                  // skip blank lines
        // strcpy(input, line);   

    }
    fclose(f);

    for(int k = 1; k <= strlen(barcode); k++)
    {
        if(ptrn_check(k, barcode))
        {
            printf("minimum pattern lenght required = %d\n", k);
            break;
        }
        else
        {
            continue;
        }
    }
    return 0;   
}