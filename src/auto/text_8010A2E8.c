// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { unsigned int x, y, z; } V3u;
void fn_800F6B1C(void *, void *, float);
void fn_8010A2E8(char *self, const unsigned int *pos, float f, int a, int b) {
    unsigned int copy[3];
    copy[0] = pos[0];
    copy[1] = pos[1];
    copy[2] = pos[2];
    fn_800F6B1C(self + 0x100, copy, f * f);
}
