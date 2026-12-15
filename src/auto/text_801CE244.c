// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_800733DC(int, void *);
extern void fn_8018F070(void *);
extern void fn_8007347C(void *, void *);
extern void fn_803C7660(int, int, int);
extern void OSReport(const char *, ...);
extern char *fn_8018F3D8(void *, char *);
extern int atoi(const char *);
extern int strncmp(const char *, const char *, unsigned);
extern void List_Append__Q24nw4r2utFPQ34nw4r2ut4ListPv(void *, void *);
extern char lbl_80472E60[];
extern char lbl_804A630C[];
char *fn_801CE244(void ***self, void *list, char *str)
{
    char *cur;
    int *e;
    void *pool = self[1];

    e = fn_800733DC(0x20, pool);
    if (e) {
        fn_8018F070(e);
        e[4] = (int)lbl_804A630C;
        e[6] = -1;
        e[7] = 0;
    } else {
        fn_8007347C(e, pool);
    }
    fn_803C7660(0, 0, 0);
    if (e == 0) {
        OSReport(lbl_80472E60);
        return 0;
    }
    cur = str;
    e[2] = ((int (*)(void *, char *))(*self)[6])(self, cur);
    cur = fn_8018F3D8(self, cur);
    e[6] = atoi(cur);
    cur = fn_8018F3D8(self, cur);
    e[7] = atoi(cur);
    cur = fn_8018F3D8(self, cur);
    if (strncmp(cur, lbl_80472E60 + 0xe, 3) == 0) {
        e[5] = 1;
    } else if (strncmp(cur, lbl_80472E60 + 0x12, 6) == 0) {
        e[5] = 2;
    } else {
        e[5] = 0;
    }
    cur = fn_8018F3D8(self, cur);
    e[3] = ((int (*)(void *, char **))(*self)[7])(self, &cur);
    List_Append__Q24nw4r2utFPQ34nw4r2ut4ListPv(list, e);
    return cur;
}
#pragma optimize_for_size on
#pragma use_lmw_stmw on
