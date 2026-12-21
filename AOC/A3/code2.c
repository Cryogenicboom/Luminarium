#include <stdio.h>
#include <string.h>

#define MAX_R 200
#define MAX_C 200

char grid[MAX_R][MAX_C];
int rows = 0, cols = 0;

int is_hash(int r, int c)
{   
    if ((r >= 0 && r < rows) && (c>=0 && c<cols))
    {
        return (grid[r][c] == '#');
    }
    else
    {
        return 0;
    }
}

typedef struct
{
    int row_pos;
    int col_pos;

}point;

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
                point p1, p2, p3, p4;
                p1.row_pos = row_idx;
                p1.col_pos = col_idx;

                for(int a = -(rows-1); a <= rows-1; a++)
                {
                    for(int b = -(cols-1); b <= cols-1; b++)
                    {   
                        if(a == 0 && b == 0)
                        {
                            continue;
                        }
                        p2.row_pos = p1.row_pos + a;
                        p2.col_pos = p1.col_pos + b;

                        p3.row_pos = p1.row_pos + b;
                        p3.col_pos = p1.col_pos - a;

                        p4.row_pos = p1.row_pos + a + b;
                        p4.col_pos = p1.col_pos + b - a;

                        if(is_hash(p2.row_pos, p2.col_pos) && is_hash(p3.row_pos, p3.col_pos) && is_hash(p4.row_pos, p4.col_pos))
                        {
                            square_count++;
                        }
                    }
                    
                }
            }
            else
            {
                continue;
            }
        }
    }
    printf("Count = %d\n", square_count/4);

    return 0;   
}