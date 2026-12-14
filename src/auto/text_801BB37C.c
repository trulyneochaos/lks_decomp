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
char *fn_801BB37C(char *self)
{
    int i;
    int n;

    i = fn_801BA0A0(self);
    if (i != 0) {
        n = 0;
        do {
            if (*(unsigned int *)(self + n + 0x1f8) == (unsigned int)i) {
                return self + n + 0x1f4;
            }
            n += 8;
        } while (n < 0x10);
    }
    return 0;
}
