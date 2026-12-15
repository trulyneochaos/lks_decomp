// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on

extern int fn_8004E370(void *, int);
extern int fn_8004EF2C(void *);
extern int fn_8004EB50(void *);
extern short fn_8004F060(void *);
extern int fn_8004F18C(void *);
extern int fn_80051B3C(void *, int, int, void *, void *);
extern unsigned int fn_8004C550(void *, void *, int);
extern unsigned char fn_8014D0B8(void *);
extern int fn_8014ECBC(unsigned char);
extern void fn_80050228(void *);
extern int fn_8014D6A0(void *);
extern void fn_80052104(void *);
extern void OSReport(char *fmt, ...);
extern char lbl_8045C666[];
void fn_80055C38(char *self, char *a, char *b, int c)
{
    int v;
    void (*fn)(char *, int);

    *(char *)(b + 0xc) = 0;
    if (fn_8004E370(a, 0) == 0) {
        fn_80051B3C(self, 0, fn_8004EF2C(a), b + 4, b + 8);
        if (fn_8004C550(a, b, 0) != 1) {
            OSReport(lbl_8045C666 + 0x25b, **(int **)(a + 0x3bc));
        }
    }
    *(char *)(b + 0xc) = 0;
    if (fn_8004E370(a, 1) == 0) {
        v = fn_8004EB50(a);
        fn_80051B3C(self, 1, v, b + 4, b + 8);
        if (fn_8014ECBC(fn_8014D0B8(*(void **)(a + 0x10))) == 0) {
            *(char *)(b + 0xc) = 1;
            if (fn_8004C550(a, b, 1) == 1) {
                *(int *)(a + 0x360) = v;
            }
        }
    }
    *(char *)(b + 0xc) = 0;
    if (fn_8004E370(a, 2) == 0) {
        if (fn_80051B3C(self, 2, fn_8004F060(a), b + 4, b + 8) == 0) {
            *(char *)(b + 0xc) = 1;
            fn_8004C550(a, b, 2);
        }
    }
    *(char *)(b + 0xc) = 0;
    if (fn_8004E370(a, 3) == 0) {
        if (fn_80051B3C(self, 3, fn_8004F18C(a), b + 4, b + 8) == 0) {
            *(char *)(b + 0xc) = 1;
            fn_8004C550(a, b, 3);
        }
    }
    fn_80050228(a);
    if (c == fn_8014D6A0(*(void **)(a + 0x10))) {
        (*(void (**)(char *, int))(*(char **)a + 0x10c))(a, 1);
    } else {
        (*(void (**)(char *, int))(*(char **)a + 0x10c))(a, 0);
    }
    *(char *)(a + 0x4c8) = 0;
    fn_80052104(a);
}
