#include <stdio.h>
#include <string.h>
#define MAX 20

int ptrn_check(int k, const char* line)
{
    char slot[MAX];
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


int main(void) {
    
    int sum = 0; 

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
        if (line[0] == '\0') continue;                  // skip blank lines
        // strcpy(input, line);   
        
        for(int k = 1; k <= strlen(line); k++)
        {
            if(ptrn_check(k, line))
            {
                printf("minimum pattern lenght required = %d\n", k);
                sum += k;
                break;
            }
            else
            {
                continue;
            }
            
        }

    }
    fclose(f);

    printf("Minimum sum's lenght = %d\n", sum);
    return 0;   
}