// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void OSLockMutex(char *);
extern void OSUnlockMutex(char *);
extern int fn_80073208(char *);
extern int fn_800731B4(char *);
extern void fn_80081298(char *);
extern void fn_800812C0(char *, int, int);
extern void fn_800812CC(char *, char *, int);
extern int fn_80158654(void);
extern void fn_8015DFA0(char *, int);
extern void fn_8015DFB0(char *, int);
extern char *fn_8015DFC0(char *, int);
extern void fn_800807BC(char *, unsigned int, char *);
extern int fn_80080720(char *, unsigned int, char *);
extern int fn_80080840(char *, unsigned int, int);
extern char lbl_804D9398[];
int fn_8023A444(char *self, unsigned int a, unsigned int *arr, unsigned int count, unsigned int b, char *name, int flag, unsigned int flag2)
{
    char buf[0x88];
    int r22, r23, r30;
    unsigned int i;
    int res;

    r22 = 0;
    OSLockMutex(self + 0x4b04);
    r22 = fn_80073208(name);
    fn_80081298(buf);
    self[0x4c44] = 1;
    OSLockMutex(self + 0x4ad4);
    self[0x4c44] = 0;
    fn_8015DFA0((char *)fn_80158654(), a);
    fn_800812C0(buf, (int)name, fn_800731B4(name));
    fn_800812CC(buf, (char *)b, 1);
    fn_8015DFB0((char *)fn_80158654(), a);
    OSUnlockMutex(self + 0x4ad4);
    if (flag != 0) {
        fn_800807BC(lbl_804D9398, a, buf);
    } else {
        fn_80080720(lbl_804D9398, a, buf);
    }
    if (fn_80080720(lbl_804D9398, a, buf) != 0) {
        r23 = fn_80073208(name);
        res = flag2;
        for (i = 0; i < count; i++) {
            int t = fn_80080840(lbl_804D9398, a, arr[i] & 0xffff);
            if (flag2 != 0) {
                if (t != 0)
                    *(unsigned int *)res = 2;
                else
                    *(unsigned int *)res = 3;
            }
            res += 4;
        }
        self[0x4c44] = 1;
        OSLockMutex(self + 0x4ad4);
        self[0x4c44] = 0;
        fn_8015DFA0((char *)fn_80158654(), a);
        r30 = fn_80073208(name);
        fn_80158654();
        fn_8015DFC0((char *)fn_80158654(), a);
        *(int *)(fn_8015DFC0((char *)fn_80158654(), a)) = r23 - r22;
        *(int *)(fn_8015DFC0((char *)fn_80158654(), a) + 4) = r30 - r23;
        fn_8015DFB0((char *)fn_80158654(), a);
        OSUnlockMutex(self + 0x4ad4);
        OSLockMutex(self + 0x4b04);
        return 1;
    }
    OSLockMutex(self + 0x4b04);
    return 0;
}
#pragma use_lmw_stmw on
