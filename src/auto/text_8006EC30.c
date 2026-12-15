// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
extern int fn_8006E014(char *p);
extern int fn_8006E078(char *self, const char *name);
extern void fn_8006D938(char *p);
extern int fn_8006D96C(char *self, const char *name, int sel);
extern void fn_8006E0C8(char *p, void *v);
extern void fn_8006E0D0(char *p, int v);
extern void fn_8006DCEC(char *p, int v);
extern void fn_8006DFE0(char *p, int v);
extern void OSReport(const char *fmt, ...);
extern char lbl_8045EEF8[];
extern char lbl_80497C90[];
typedef int (*FnA)(void *, int);
int fn_8006EC30(char *self, const char *name, void *obj, int *handleOut,
                void *a5, int a6, void *a7, int a8, int a9)
{
    char *work;
    char *k;
    int i;
    int ret;

    if (name == 0) {
        return 0;
    }
    if (*name == 0) {
        OSReport(lbl_8045EEF8 + 0x77);
        return 0;
    }
    if (handleOut != 0) {
        *handleOut = 0;
    }
    if (self != 0) {
        work = *(char **)(self + 0x4);
        for (i = 0; i < 0x20; i++, work += 0xec) {
            if (!fn_8006E014(work)) {
                continue;
            }
            if (fn_8006E078(work, name)) {
                break;
            }
        }
    } else {
        work = 0;
    }
    if (work == 0) {
        return 0;
    }
    work = *(char **)(self + 0x4);
    i = 0;
    do {
        if (!fn_8006E014(work)) {
            break;
        }
        i++;
        work += 0xec;
    } while (i < 0x20);
    k = 0;
    if (i < 0x20) {
        k = work;
    }
    if (k == 0) {
        return 0;
    }
    fn_8006D938(k);
    if (fn_8006D96C(k, name, *(int *)(self + 0x8))) {
        ret = 0;
        if (a9 == 0) {
            a9 = *(int *)(k + 0x94);
            ret = ((FnA)(*(void ***)a5)[3])(a5, a9);
        } else {
            ret = a9;
        }
        fn_8006E0C8(k, a5);
        fn_8006E0D0(k, a9);
        fn_8006DCEC(k, ret);
        if (handleOut != 0) {
            *handleOut = *(int *)(k + 0x94);
        }
        fn_8006DFE0(k, a6);
        OSReport(lbl_8045EEF8 + 0x58, lbl_80497C90, name, *(int *)(k + 0x98));
        return ret;
    }
    return 0;
}
