// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_80090AD4(void *, void *);
#pragma use_lmw_stmw on
void *fn_800E9BC4(char *self, void *arg)
{
    char *e;
    char *k;
    unsigned int i;

    if (arg != 0) {
        e = self;
        k = self + 0x68;
        for (i = 0; i < 8; i++) {
            if (*(char *)(e + 0x68) != 0 && fn_80090AD4(k, arg) == 0)
                return *(void **)(self + i * 0x28 + 0x88);
            e += 0x28;
            k += 0x28;
        }
    }
    return 0;
}
