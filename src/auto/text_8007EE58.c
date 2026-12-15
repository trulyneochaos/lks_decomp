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
    int i;
    int n;
    int *p1;
    int *p2;

    if (fn_8007C0BC(self) == 0)
        return;
    n = fn_8007C188(self);
    count = n;
    p2 = &count;
    if (n == 0)
        return;
    if (f < *(float *)lbl_80558A58 || *(float *)lbl_80558A5C < f) {
        OSReport(lbl_8045FDD0 + 0x1ca, f);
    }
    i = fn_80337CD8(p2);
    switch (*(int *)(self + 4)) {
    case 1:
        p1 = (int *)fn_8007E62C(self);
        for (i = 0; i < n; i++) {
            fn_80317F38(&count, p1, i);
            if (count != 0) {
                int v = fn_8031782C(&count, 0);
                int v2 = v;
                int *q = &v2;
                if (v != 0) {
                    unsigned char color[4];
                    color[0] = 0;
                    color[1] = 0;
                    color[2] = 0;
                    color[3] = (unsigned char)(*(float *)lbl_80558A6C * f);
                    fn_80335558(q, 2, color);
                }
            }
        }
        break;
    }
}
