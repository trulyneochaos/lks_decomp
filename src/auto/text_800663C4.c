// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_800664B0(char *);
extern int fn_800683D8(char *);
extern int fn_801079C0(void *, void *);
extern int fn_800FE648(void *, void *);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_800663C4(char *self, const void *position)
{
    typedef struct { unsigned int x, y, z; } PositionWords;
    const PositionWords *words = (const PositionWords *)position;
    int first = 0;
    int second = 0;
    if (fn_800664B0(self) && !fn_800683D8(self) &&
        *(unsigned int *)(*(char **)(self + 0x17fc) + 0x5a8) != 1) {
        PositionWords copy = *words;
        first = fn_801079C0(self + 0xc8, &copy);
        if (*(int *)(*(char **)(self + 0x17fc) + 0x5a8) == 0) {
            PositionWords copy2 = *words;
            second = fn_800FE648(self + 4, &copy2);
        }
    }
    return first + second;
}
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset
