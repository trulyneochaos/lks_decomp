// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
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
int fn_80057CB0(char *self, int max, int flags)
{
    int n;
    int i;
    int j;
    int k;
    int base;
    int kind;
    char *tab = self + 0x770;
    int *out = (int *)(self + 0x450);

    memset(out, -1, 0x320);
    n = 0;
    for (i = 1; i < 0x144; i++) {
        void *p = *(void **)(tab + i * 4);
        if (fn_8004B4C4(p) != 0) {
            void *o = *(void **)((char *)p + 0x10);
            if (fn_8014D818(o) == 0 && fn_8014D160(o) >= 1) {
                base = *(int *)(*(char **)((char *)p + 0x3bc));
                if ((flags & 1) != 0 || base >= 0x18) {
                    kind = fn_8014D0B8(o);
                    if ((flags & 0x20) != 0 && fn_8014ECBC(kind) == 0)
                        continue;
                    if ((flags & 0x40) != 0 && fn_8014ECF0(kind) == 0)
                        continue;
                    if ((flags & 4) != 0 && fn_8014D074(o) != 0)
                        continue;
                    if ((flags & 8) != 0 && fn_8014D074(o) != 1)
                        continue;
                    if ((flags & 2) != 0 && kind != 0x17)
                        continue;
                    if ((flags & 0x10) != 0 && fn_800B449C(fn_800AEE70(), base) == 0)
                        continue;
                    if ((flags & 0x80) != 0 && fn_8004F544(p) != 2)
                        continue;
                    if ((flags & 0x100) != 0 && kind == 0x17)
                        continue;
                    if ((flags & 0x200) != 0 && fn_8014D5C0(o, 0x65) != 0)
                        continue;
                    k = 0;
                    for (j = 0x17; j < 0x2b; j++) {
                        if ((flags & fn_801B62FC(j)) == 0)
                            continue;
                        if (k == 0)
                            k = 1;
                        if (kind == j)
                            k = 2;
                    }
                    if (k == 1)
                        continue;
                    out[n] = base;
                    n++;
                    if (n < max && n >= 0xc8) {
                        OSReport(lbl_8045C666 + 0x353);
                        goto done;
                    }
                }
            }
        }
    }
done:
    return n;
}
