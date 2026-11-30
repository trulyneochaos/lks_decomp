#pragma use_lmw_stmw on
#pragma optimize_for_size on

typedef struct { int x, y, z; } Vec3i;

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8007E818(void *, void *);
void fn_800D9674(char *self, char *src, unsigned char a, int mode, unsigned char b) {
    int local[3];

    if (mode == 1) {
        self[0x18] = 4;
    } else if (mode == 2) {
        self[0x18] = 3;
    }
    local[0] = *(int *)src;
    local[1] = *(int *)(src + 4);
    local[2] = *(int *)(src + 8);
    fn_8007E818(self + 0x4c, local);
    self[0x210] = a;
    self[0x211] = b;
}
