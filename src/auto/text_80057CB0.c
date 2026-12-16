// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    void *obj;
} Slot80057CB0;

#pragma use_lmw_stmw on
#pragma optimize_for_size on

extern char lbl_8045C666[];
extern void OSReport();
extern void *memset(void *, int, unsigned long);
extern int fn_8004B4C4(void *);
extern int fn_8014D818(void *);
extern short fn_8014D160(void *);
extern short fn_801B62FC(int);
extern unsigned char fn_8014D0B8(void *);
extern int fn_8014ECBC(unsigned char);
extern int fn_8014ECF0(unsigned char);
extern unsigned char fn_8014D074(void *);
extern void *fn_800AEE70(void);
extern int fn_800B449C(void *, int);
extern int fn_8004F544(void *);
extern int fn_8014D5C0(void *, int);
int fn_80057CB0(char *self, unsigned int max, unsigned int flags)
{
    int n;
    int i;
    int j;
    int k;
    int base;
    unsigned char kind;
    char *tab;
    int *out;

    memset(self + 0x450, -1, 0x320);
    tab = self + 0x770;
    n = 0;
    for (i = 1; i < 0x144; i++) {
        char **slot = (char **)(tab + i * 4);
        if (fn_8004B4C4(*slot) != 0) {
            char *q = *slot;
            void *o = *(void **)(q + 0x10);
            if (fn_8014D818(o) == 0 && fn_8014D160(o) >= 1) {
                base = *(int *)(*(char **)(q + 0x3bc));
                if ((flags & 1) != 0 || base >= 0x18) {
                    kind = fn_8014D0B8(o);
                    if ((flags & 0x20) != 0 && fn_8014ECBC(kind) == 0)
                        goto next;
                    if ((flags & 0x40) != 0 && fn_8014ECF0(kind) == 0)
                        goto next;
                    if ((flags & 4) != 0 && fn_8014D074(o) != 0)
                        goto next;
                    if ((flags & 8) != 0 && fn_8014D074(o) != 1)
                        goto next;
                    if ((flags & 2) != 0 && kind != 0x17)
                        goto next;
                    if ((flags & 0x10) != 0 && fn_800B449C(fn_800AEE70(), base) == 0)
                        goto next;
                    if ((flags & 0x80) != 0 && fn_8004F544(*slot) != 2)
                        goto next;
                    if ((flags & 0x100) != 0 && kind == 0x17)
                        goto next;
                    if ((flags & 0x200) != 0 && fn_8014D5C0(o, 0x65) != 0)
                        goto next;
                    k = 0;
                    for (j = 0x17; j < 0x2b; j++) {
                        if ((flags & (1 << (j - 0x10))) == 0)
                            continue;
                        if (k == 0)
                            k = 1;
                        if (kind == j)
                            k = 2;
                    }
                    if (k == 1)
                        goto next;
                    *(int *)(self + 0x450 + n * 4) = base;
                    n++;
                    if ((unsigned int)n < max && n >= 0xc8) {
                        OSReport(lbl_8045C666 + 0x353);
                        goto done;
                    }
                }
            }
        }
    next:
        ;
    }
done:
    return n;
}
