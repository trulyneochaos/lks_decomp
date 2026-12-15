// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80275398(void **, int);
#pragma optimize_for_size on
#pragma use_lmw_stmw on
void fn_8029A584(char *grid)
{
    char *row;
    char *cell;
    int i;
    int j;

    if (*(int *)(grid + 0xa4) != 1) {
        for (row = grid, i = 0; i < *(int *)(grid + 0x8c); row += 0x10, i++) {
            for (cell = row, j = 0; j < *(int *)(grid + 0x90); cell += 4, j++) {
                if (*(void ***)(cell + 0xc) != 0)
                    fn_80275398(*(void ***)(cell + 0xc), 0x10);
            }
        }
    }
}
#pragma use_lmw_stmw reset
#pragma optimize_for_size reset
