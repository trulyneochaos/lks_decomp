// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804D846C[];
extern unsigned long fn_80169180(void);
extern int fn_8034635C(void *);
extern void fn_8034680C(void *);
extern void fn_80346820(void *);
extern void fn_800F7D54(unsigned char *, unsigned char);
extern unsigned char fn_800F7D5C(unsigned char *);
extern void fn_800F7934(unsigned char *, int, int, int, int);
extern void fn_800F7800(unsigned char *, int);
extern void fn_803153F4(void);
extern void fn_8034676C(void *);
extern char *lbl_80200000[];
void fn_8019002C(unsigned char *self)
{
    unsigned char *p = 0;
    unsigned long q;

    q = fn_80169180();
    if (q != 0) {
        p = (unsigned char *)(q + 0x10000);
        p -= 0x7f24;
    }
    if (p != 0) {
        if (fn_8034635C(p)) {
            fn_8034680C(p);
        }
    }
    if ((unsigned int)(*(int *)(self + 8) - 4) <= 2) {
        fn_800F7D54(self + 0x10, *(unsigned int *)(self + 0xc));
        fn_800F7D5C(self + 0x10);
        if (p != 0 && fn_8034635C(p)) {
            if (*(unsigned char *)(lbl_804D846C + 0x3c) != 0) {
                fn_800F7934(self + 0x10, 0x1e0, 0x168, 0x355, 0x1e0);
            } else {
                fn_800F7934(self + 0x10, 0x1e0, 0x168, 0x280, 0x1e0);
            }
        } else {
            fn_800F7800(self + 0x10, 1);
        }
    }
    if (p != 0 && fn_8034635C(p)) {
        fn_803153F4();
        fn_8034676C(p);
        fn_80346820(p);
    }
}
