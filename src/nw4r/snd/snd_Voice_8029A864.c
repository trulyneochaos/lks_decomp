// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
void fn_802753AC(void* p, void* arg);

typedef struct Grid8029A864 {
    char pad[0xc];
    void* items[8][4];
    int rows;
    int cols;
} Grid8029A864;

#pragma push
#pragma optimize_for_size on
#pragma use_lmw_stmw on
void fn_8029A864(Grid8029A864* grid, void* arg) {
    Grid8029A864* row;
    Grid8029A864* cell;
    int i;
    int j;
    for (i = 0, row = grid; i < grid->rows; row = (Grid8029A864*)((char*)row + 0x10), i++) {
        for (cell = row, j = 0; j < grid->cols; cell = (Grid8029A864*)((char*)cell + 4), j++) {
            if (cell->items[0][0] != 0) {
                fn_802753AC(cell->items[0][0], arg);
            }
        }
    }
}
#pragma pop
