// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
void fn_80274CE4(void* p, void* arg);

typedef struct Grid8029A778 {
    char pad[0xc];
    void* items[8][4];
    int rows;
    int cols;
} Grid8029A778;

#pragma push
#pragma optimize_for_size on
#pragma use_lmw_stmw on
void fn_8029A778(Grid8029A778* grid, void* arg) {
    Grid8029A778* row;
    Grid8029A778* cell;
    int i;
    int j;
    for (i = 0, row = grid; i < grid->rows; row = (Grid8029A778*)((char*)row + 0x10), i++) {
        for (cell = row, j = 0; j < grid->cols; cell = (Grid8029A778*)((char*)cell + 4), j++) {
            if (cell->items[0][0] != 0) {
                fn_80274CE4(cell->items[0][0], arg);
            }
        }
    }
}
#pragma pop
