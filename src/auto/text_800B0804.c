// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
extern int fn_8012D668(void *);
extern void *fn_8012D790(void *);
extern unsigned char fn_802317AC(void *);
extern int fn_8012D488(void *);
extern void fn_800B21E4(void *, void *);
extern void fn_800B2368(void *, void *);
extern void fn_8012D670(void *);
extern void fn_800B0A28(void *);
extern void fn_800B0CF8(void *, void *);
extern void fn_800B1404(void *, void *);
extern int fn_8014A978(void);
extern void fn_8014B164(void);
extern int fn_80116B7C(void *);
extern void fn_8015FEE0(void);
extern void fn_8016348C(void *, void *, int);
extern void fn_800EC0BC(void *);
void fn_800B0804(char *self, char *arg)
{
    int i;
    int count;
    char *p;
    void *entries[64];
    void **list;
    void **entry;

    if (*(unsigned char *)(self + 0x78ad) != 0) {
        *(float *)(self + 0x787c) = *(float *)(arg + 0x2c);
        *(float *)(self + 0x7880) = *(float *)(arg + 0x30);
        *(float *)(self + 0x7884) = *(float *)(arg + 0x34);
        *(int *)(self + 0x782c) = *(int *)(arg + 0x64);
        if (*(int *)(self + 0x782c) != 0) {
            p = *(char **)(self + 0x7828);
            for (i = 0; i < *(unsigned int *)(self + 0x7824); i++, p += 0x4c) {
                if (fn_8012D668(p) != 0) {
                    if (fn_802317AC((char *)fn_8012D790(p) + 0x10) == 0) {
                        if (fn_8012D488(fn_8012D790(p)) != 0)
                            fn_800B21E4(self, p);
                    } else {
                        fn_800B2368(self, p);
                    }
                }
            }
            p = *(char **)(self + 0x7828);
            for (i = 0; i < *(unsigned int *)(self + 0x7824); i++, p += 0x4c) {
                fn_8012D670(p);
            }
        }
    }
    fn_800B0A28(self);
    if ((*(unsigned short *)(self + 0x7898) & 1) == 0)
        fn_800B0CF8(self, arg);
    if ((*(unsigned short *)(self + 0x7898) & 2) == 0)
        fn_800B1404(self, arg);
    if (*(unsigned char *)(self + 0x7890) != 0) {
        if (fn_8014A978() != 0) {
            fn_8014A978();
            fn_8014B164();
        }
        *(unsigned char *)(self + 0x7890) = 0;
    }
    *(unsigned char *)(self + 0x79b0) = 0;
    count = 0;
    for (i = 0; i < 0x40; i++) {
        void *obj = *(void **)(self + 0x76e4 + i * 4);
        if (obj != 0 && fn_80116B7C(obj) != 0) {
            entries[count] = *(void **)((char *)obj + 0x18);
            count++;
        }
    }
    fn_8015FEE0();
    fn_8016348C(0, entries, count);
    list = *(void ***)(self + 0x77f4);
    for (i = 0; i < 0x5f; i++) {
        entry = list + i;
        if (*entry != 0)
            fn_800EC0BC(*entry);
    }
}
