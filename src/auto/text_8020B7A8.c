// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct B7A8Entry {
    /* 0x00 */ char pad0[0x8];
    /* 0x08 */ int a;
    /* 0x0c */ int b;
    /* 0x10 */ unsigned char c[4];
    /* 0x14 */ unsigned char count;
    /* 0x15 */ char pad1[3];
    /* 0x18 */ void *array;
} B7A8Entry;

extern int fn_80052AA4(const int *entry);
extern void *fn_8020B8D4(char *self, unsigned int i);
extern void *fn_8007342C(unsigned int, void *);
extern void fn_8007351C(void *, void *);
extern void *__construct_new_array(void *, void *, void *, int, int);
extern void fn_803C7660(int, int, int);
extern void *lbl_805579B0;
extern unsigned short lbl_805579B4;
extern char lbl_804DF54C[];
extern void *lbl_805579D0;
extern void fn_8020B8F8(void);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_8020B7A8(void *self, const int *entry)
{
    char *obj;
    void *table;
    unsigned char n;

    obj = fn_8020B8D4(lbl_804DF54C + 0x44, lbl_805579B4);
    if (obj == 0) {
        return 0;
    }
    *(int *)(obj + 0x8) = fn_80052AA4(entry);
    *(int *)(obj + 0xc) = fn_80052AA4((const int *)((char *)entry + 8));
    *(char *)(obj + 0x10) = fn_80052AA4((const int *)((char *)entry + 0x10));
    *(char *)(obj + 0x11) = fn_80052AA4((const int *)((char *)entry + 0x18));
    *(char *)(obj + 0x12) = fn_80052AA4((const int *)((char *)entry + 0x20));
    *(char *)(obj + 0x13) = fn_80052AA4((const int *)((char *)entry + 0x28));
    n = fn_80052AA4((const int *)((char *)entry + 0x30));
    *(char *)(obj + 0x14) = n;
    table = fn_8007342C(n * 0x1c + 0x10, lbl_805579B0);
    if (table != 0) {
        table = __construct_new_array(table, fn_8020B8F8, 0, 0x1c, n);
    }
    fn_8007351C(table, lbl_805579B0);
    fn_803C7660(0, 0, 0);
    *(void **)(obj + 0x18) = table;
    lbl_805579D0 = table;
    lbl_805579B4 = lbl_805579B4 + 1;
    return 1;
}
