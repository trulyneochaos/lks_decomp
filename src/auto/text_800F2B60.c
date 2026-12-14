// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern int fn_80090AD4(char *a, char *b);
extern const char lbl_8049BDB0[];
extern const char lbl_8049BD90[];
extern char lbl_80555744, lbl_80555740;

static void *check_entry(void *self, unsigned int i)
{
    char *e;
    char **p;

    p = (char **)(*(char **)((char *)self + 0x10) + i * 0x34);
    if (*p == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8049BDB0, 0x26, lbl_8049BD90, &lbl_80555744, &lbl_80555740);
    }
    e = *p;
    if (*(int *)(e + 0x14) != 0)
        e = e + *(int *)(e + 0x14);
    else
        e = 0;
    return e;
}

#pragma use_lmw_stmw on
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern int fn_80090AD4(char *a, char *b);
extern const char lbl_8049BDB0[];
extern const char lbl_8049BD90[];
extern char lbl_80555744, lbl_80555740;
void *fn_800F2B60(void *self, char *name)
{
    unsigned int i;
    char *t;

    for (i = 0; i < *(unsigned int *)((char *)self + 0xc); i++) {
        if (check_entry(self, i) == 0) {
            continue;
        }
        t = check_entry(self, i);
        if (t == 0) {
            continue;
        }
        if (fn_80090AD4(name, t) == 0)
            return *(char **)((char *)self + 0x10) + i * 0x34 + 4;
    }
    return 0;
}
