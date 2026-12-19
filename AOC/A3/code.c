#include <stdio.h>
#include <string.h>

// char grid[5][5] = 
// {
//     "#....",
//     ".....",
//     "....#",
//     ".....",
//     "....."   
// };
// int rows = 5 , cols = 5;

#define MAX_R 200
#define MAX_C 200

char grid[MAX_R][MAX_C];
int rows = 0, cols = 0;




int main(void) {

    FILE *f = fopen("input.txt", "r");
    if (f == NULL) {
        perror("fopen");
        return 1;
    }

    char line[MAX_C + 2];                               // room for '\n' and '\0'
    while (fgets(line, sizeof line, f) != NULL) {
        line[strcspn(line, "\r\n")] = '\0';             // strip newline
        if (line[0] == '\0') continue;                  // skip blank lines
        strcpy(grid[rows], line);   
        cols = (int)strlen(line);
        rows++;
    }
    fclose(f);

    int square_count = 0;

    for(int row_idx = 0; row_idx <= rows-1; row_idx++)
    {
        for(int col_idx = 0; col_idx <= cols-1; col_idx++)
        {
            if(grid[row_idx][col_idx] == '#')
            {
                int sr = (rows-1) - row_idx;
                int sc = (cols-1) - col_idx;
                
                int sf = (sr < sc) ? sr : sc;
                for(int s = 1; s <= sf; s++)
                {
                    if((grid[row_idx+s][col_idx] == '#') && (grid[row_idx][col_idx+s] == '#') && (grid[row_idx+s][col_idx+s] == '#'))
                    {
                        square_count++;
                    }
                }
            }
            else
            {
                continue;
            }
        }
    }
    printf("Count = %d\n", square_count);

    return 0;   
}