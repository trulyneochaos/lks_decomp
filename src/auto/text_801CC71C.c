// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    char pad[0x2C];
    int f_0x2C;
} Handle; /* 0x30 */

extern int IsValid__Q34nw4r2ef10HandleBaseCFv(void *);
extern int fn_80084044(int);
int fn_801CC71C(int base, int idx)
{
    int p;

    if (idx >= 0 && idx < 0x48) {
        p = base + 0x10000 + idx * 0x30 - 0x77D0;
        if (fn_80084044(p) != 0)
            return p;
    }
    return 0;
}
