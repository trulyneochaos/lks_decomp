// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimize_for_size on
extern char lbl_8049723F[];
extern char lbl_80497225[];
extern char lbl_80554F24;
extern char lbl_80556B28;
extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern int *fn_8007C260(void *out, void *p);

int fn_8030D0D4(int *p)
{
    int tmp[2];
    int base;
    int off;
    int v = *p;

    if (v == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8049723F, 0x2c, lbl_80497225, &lbl_80554F24, &lbl_80556B28);
    base = *p;
    off = *(int *)(base + 0x5c);
    if (off != 0)
        return *fn_8007C260(&tmp[0], (void *)(base + off));
    return *fn_8007C260(&tmp[1], 0);
}
