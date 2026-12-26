// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern "C" {
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void fn_80275494(void *);

typedef struct Grid8029AAB8 {
    char pad[0x8c];
    int cols;
    int rows;
    void* items[16][4];
} Grid8029AAB8;

void ResetDelta__Q44nw4r3snd6detail5VoiceFv(Grid8029AAB8* grid) {
    int rowOffset;
    char* cell;
    int i;
    int j;
    for (i = 0, rowOffset = 0; i < grid->rows; rowOffset += 4, i++) {
        for (cell = (char*)grid + rowOffset, j = 0; j < grid->cols; cell += 0x10, j++) {
            void** p = (void**)(cell + 0xc);
            if (p[0] != 0) {
                fn_80275494(p[0]);
            }
        }
    }
}
} // extern "C"
