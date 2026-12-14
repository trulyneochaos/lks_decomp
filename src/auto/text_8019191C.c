// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_80165E6C(void);
extern int fn_801651B4(char *self, void *arg1, const char *name);
extern char *fn_80165BB0(void *self);
extern int fn_80164F58(char *self, char *arg1, const char *name);
extern char *fn_80165E2C(void *self);
extern int fn_80164FFC(char *self, char *arg1, const char *name);
extern int fn_80165370(char *self, char *arg1, const char *name);
extern int fn_80164BD8(char *self, char *arg1, const char *name);
extern void fn_80166BFC(char *self, int index, unsigned int hash);
extern char *lbl_8046E304[];
extern void *lbl_80555CE8;
extern char lbl_8046E6DD[];
void fn_8019191C(char *self, char *arg1)
{
    const char *names[8];
    int i;
    char *p;

    fn_801651B4(arg1, fn_80165E6C(), lbl_80555CE8);
    fn_80164F58(arg1, fn_80165BB0(arg1), lbl_80555CE8);
    fn_80164FFC(arg1, fn_80165E2C(arg1), lbl_80555CE8);
    for (i = 0; i < 8; i++) {
        names[i] = lbl_8046E304[i];
    }
    for (i = 0; i < 8; i++) {
        if (self[i + 0x1b28] != 0) {
            fn_80165370(arg1, (char *)0xff, names[i]);
        } else {
            fn_80165370(arg1, 0, names[i]);
        }
    }
    p = (char *)1;
    for (i = 0; i < 7; i++) {
        if (self[i + 0x1b28] == 0) {
            p = 0;
            break;
        }
    }
    fn_80164BD8(arg1, lbl_8046E6DD + 0x89, (const char *)p);
    fn_80166BFC(self, 5, 5);
}
