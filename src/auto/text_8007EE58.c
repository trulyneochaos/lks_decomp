// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8007C0BC(void *);
extern int fn_8007C188(void *);
extern char *fn_8007E62C(void *);
extern int fn_80337CD8(void *);
extern int fn_80317F38(void *, void *, int);
extern int fn_8031782C(void *, int);
extern void fn_80335558(void *, int, void *);
extern void OSReport(const char *, ...);
extern char lbl_8045FDD0[];
extern char lbl_80558A58[];
extern char lbl_80558A5C[];
extern char lbl_80558A6C[];
void fn_8007EE58(char *self, float f)
{
    int count;
    int list;
    int i;
    char *env;
    int h;
    unsigned char col[4];
    char *p;

    if (fn_8007C0BC(self) == 0)
        return;
    count = fn_8007C188(self);
    p = (char *)&count;
    if (count == 0)
        return;
    if (f < *(float *)lbl_80558A58 || *(float *)lbl_80558A5C < f) {
        OSReport(lbl_8045FDD0 + 0x1ca, f);
    }
    list = (int)fn_80337CD8(p);
    switch (*(int *)(self + 4)) {
    case 1:
        env = fn_8007E62C(self);
        for (i = 0; i < list; i++) {
            fn_80317F38(p + 4, env, i);
            if (*(int *)(p + 4) != 0) {
                h = fn_8031782C(p + 4, 0);
                if (h != 0) {
                    col[0] = 0;
                    col[1] = 0;
                    col[2] = 0;
                    col[3] = (unsigned char)(*(float *)lbl_80558A6C * f);
                    fn_80335558(&h, 2, col);
                }
            }
        }
        break;
    default:
        OSReport(lbl_8045FDD0 + 0x1d7);
        break;
    }
}
