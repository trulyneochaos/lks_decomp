// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    char pad[0x1f4];
    float f0;
    int id;
} SlotB37C;

typedef struct {
    char pad[0x1f4];
    SlotB37C slots[2];
} OwnerB37C;

int fn_801BA0A0(char *self);
#pragma optimize_for_size on
char *fn_801BB37C(char *self)
{
    unsigned int i;
    int n;
    int offset;

    i = fn_801BA0A0(self);
    if (i != 0) {
        offset = 0;
        for (n = 2; n; --n) {
            char *slot = self + offset;
            if (*(unsigned int *)(slot + 0x1f8) == i) {
                return slot + 0x1f4;
            }
            offset += 8;
        }
    }
    return 0;
}
