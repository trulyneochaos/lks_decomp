// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef int BOOL;
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern int fn_80090AD4(char *a, char *b);
extern const char lbl_8049BDB0[];
extern const char lbl_8049BD90[];
extern char lbl_80555744, lbl_80555740;
#pragma use_lmw_stmw on
#pragma optimize_for_size on
char *fn_800F2C9C(void *self, char *name)
{
    unsigned int i;
    int idx;
    char *e;
    char *t;

    for (i = 0, idx = 0; i < *(unsigned int *)((char *)self + 0xc); i++, idx += 0x34) {
        if (*(int *)(*(char **)((char *)self + 0x10) + idx) == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_8049BDB0, 0x26, lbl_8049BD90, &lbl_80555744, &lbl_80555740);
        }
        e = *(char **)((char *)self + 0x10);
        t = 0;
        if (((char **)e)[idx / 4] != 0) {
            e = ((char **)e)[idx / 4];
            t = e + *(int *)(e + 0x14);
        }
        e = t;
        if (fn_80090AD4(name, e) == 0) {
            return *(char **)((char *)self + 0x10) + idx;
        }
    }
    return 0;
}
