// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    char pad[0x1f4];
    float f0;
    int id;
} SlotB37C;

char *fn_801BB37C(char *self)
{
    char *p;
    int i;

    i = fn_801BA0A0(self);
    if (i != 0) {
        for (p = self; p < self + 0x10; p += 8) {
            if (*(unsigned int *)(p + 0x1f8) == (unsigned int)i) {
                return p + 0x1f4;
            }
        }
    }
    return 0;
}
