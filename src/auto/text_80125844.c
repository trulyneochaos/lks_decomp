// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    char pad[0x14];
    unsigned int flags;
} ResNode;

#pragma use_lmw_stmw on
extern char *lbl_80557568;
extern char lbl_804667D0[];
extern char lbl_8049723F[];
extern char lbl_80497225[];
extern char lbl_80497270[];
extern char lbl_80497250[];
extern char *lbl_80554F24;
extern char *lbl_80555970;
extern char *lbl_8055A5A8;
extern void *fn_8005843C(void *, unsigned int);
extern void *fn_8007C188(void *);
extern unsigned int fn_80337004(void *);
extern void *fn_80336F78(void *, unsigned int);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern int fn_80090B34(char *, char *, int);
extern void fn_800D3CCC(float, void *, char *, char *);
extern int atoi(const char *);
int fn_80125844(void *self, void *arg)
{
    void *obj = fn_8005843C(lbl_80557568, 0);
    int *list;
    unsigned int n, i;
    ResNode *node;
    char *p;
    int v;

    if (obj == 0)
        return 0;
    if ((char *)obj + 0xc == 0)
        return 0;
    list = fn_8007C188(obj);
    if (list == 0)
        return 0;
    n = fn_80337004(&list);
    for (i = 0; i < n; i++) {
        node = fn_80336F78(&list, i);
        if (node != 0) {
            if (node == 0)
                Panic__Q24nw4r2dbFPCciPCce(lbl_8049723F, 0x2c, lbl_80497225,
                                           lbl_80554F24, lbl_80555970);
            v = *(int *)((char *)node + 8);
            p = v ? (char *)node + v : 0;
            if (node == 0)
                Panic__Q24nw4r2dbFPCciPCce(lbl_80497270, 0xa5, lbl_80497250);
            if (node != 0) {
                if ((node->flags >> 8) & 1) {
                    if (fn_80090B34(lbl_804667D0, p, 2) != 0 && (char *)p + 2 != 0) {
                        if (*(signed char *)(p + 2) >= 0x30 && *(signed char *)(p + 2) <= 0x39) {
                            if (atoi(p + 2) >= 0x32) {
                                if (atoi(p + 2) == 0x33) {
                                    fn_800D3CCC(0.3f, arg, 0, lbl_804667D0 + 0xa);
                                } else {
                                    fn_800D3CCC(1.0f, arg, 0, lbl_804667D0 + 3);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return 1;
}
