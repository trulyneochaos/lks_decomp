// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void fn_80275494(void *);

typedef struct Grid8029AAB8 {
    char pad[0x8c];
    int rows;
    int cols;
    void* items[16][4];
} Grid8029AAB8;

void fn_8029AAB8(Grid8029AAB8* grid) {
    Grid8029AAB8* row;
    Grid8029AAB8* cell;
    int i;
    int j;
    for (i = 0, row = grid; i < grid->rows; row = (Grid8029AAB8*)((char*)row + 4), i++) {
        for (cell = row, j = 0; j < grid->cols; cell = (Grid8029AAB8*)((char*)cell + 0x10), j++) {
            if (cell->items[0][0] != 0) {
                fn_80275494(cell->items[0][0]);
            }
        }
    }
}
