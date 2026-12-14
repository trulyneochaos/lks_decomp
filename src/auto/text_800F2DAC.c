// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern const char lbl_8049BDB0[];
extern const char lbl_8049BD90[];
extern char lbl_80555744, lbl_80555740;

static char *entry_text(char **p)
{
    if (*p == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8049BDB0, 0x26, lbl_8049BD90, &lbl_80555744, &lbl_80555740);
    }
    if (*(int *)(*p + 0x14) != 0)
        return *p + *(int *)(*p + 0x14);
    return 0;
}

static void *entry_ret_second(char **p)
{
    if (*p == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8049BDB0, 0x26, lbl_8049BD90, &lbl_80555744, &lbl_80555740);
    }
    if ((*(unsigned int *)(*p + 0x18) & 1) == 0)
        return 0;
    return (void *)1;
}

static void *entry_field(char *e)
{
    if (e == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8049BDB0, 0x26, lbl_8049BD90, &lbl_80555744, &lbl_80555740);
    }
    if ((*(unsigned int *)(e + 0x18) & 1) == 0)
        return 0;
    return (void *)1;
}

struct Pair802F2DAC {
    void *first;
    void *second;
};

extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern int fn_80090AD4(char *a, char *b);
extern const char lbl_8049BDB0[];
extern const char lbl_8049BD90[];
extern char lbl_80555744, lbl_80555740;
#pragma use_lmw_stmw on
void *fn_800F2DAC(void *self, char *name)
{
    char **p;
    void *ret;
    void *ret2;
    unsigned int i;

    ret = 0;
    ret2 = 0;
    for (i = 0; i < *(unsigned int *)((char *)self + 0xc); i++) {
        p = (char **)(*(char **)((char *)self + 0x10) + i * 0x34);
        if (fn_80090AD4(name, entry_text(p)) == 0) {
            ret = *(char **)((char *)self + 0x10) + i * 0x34 + 4;
            p = (char **)(*(char **)((char *)self + 0x10) + i * 0x34);
            if (entry_ret_second(p) == 0)
                return ret;
            ret2 = *(char **)((char *)self + 0x10) + i * 0x34 + 0x28;
        }
    }
    return ret2;
}
