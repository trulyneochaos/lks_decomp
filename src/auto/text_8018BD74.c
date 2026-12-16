// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on

extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern char lbl_80497FB0[], lbl_80497F88[];

static inline void *assert16(void *p)
{
    if (((unsigned int)p & 0x1f) != 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_80497FB0, 0x154, lbl_80497F88);
    return p;
}

typedef unsigned char u8;
extern int fn_80337F2C(void *);
extern unsigned int fn_80337CD8(void *);
extern void *fn_80337C4C(void *, unsigned int);
extern void *fn_803C5660(void *, int, const char *, const char *, int);
extern void fn_80317F38(void *, void *, unsigned int);
extern void *fn_80317D24(void *);
extern void fn_80334964(void *, int, int, int, int, int);
extern void fn_80334A80(void *, int, int, int, int);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_80497F78[];
extern char lbl_80497F58[];
extern char lbl_80497FB0[];
extern char lbl_80497F88[];
extern char lbl_80554F0C[];
extern char lbl_80555C80[];
extern char lbl_80555C90[];
extern char lbl_80555C98[];
void fn_8018BD74(void *self, void *arg1, void *arg2, unsigned int arg3)
{
    unsigned int i, n, stages;
    void *list;
    int a;

    if (*(int *)arg1 == 0)
        return;
    if (fn_80337F2C(arg1) == 0)
        return;
    list = fn_803C5660(arg2, 0, lbl_80555C90, lbl_80555C98, 0);
    stages = (arg3 >> 8) & 0x7f;
    n = fn_80337CD8(arg1);
    for (i = 0; i < n; i++) {
        unsigned int obj;
        void *node;

        a = 0;
        if (list != 0) {
            void *t;
            fn_80317F38(&t, list, i);
            a = (int)fn_80317D24(&t);
        } else {
            a = 0;
        }
        node = fn_80337C4C(arg1, i);
        if (node == 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_80497F78, 0x26d, lbl_80497F58, lbl_80554F0C, lbl_80555C80);
        if (*(int *)((char *)node + 0x3c) != 0)
            obj = (unsigned int)node + *(int *)((char *)node + 0x3c);
        else
            obj = 0;
        if ((obj & 3) != 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_80497FB0, 0x154, lbl_80497F88);
        a = (int)obj;
        if ((((u8 *)self)[8] & 1) == 0) {
            fn_80334964(&a, 7, 0, 0, 7, 0);
            fn_80334A80(&a, 1, 4, 1, 0);
        } else if (((u8 *)self)[8] & 4) {
            fn_80334964(&a, 6, stages, 0, 3, 0xff);
            fn_80334A80(&a, 1, 4, 5, 0);
        } else if (((u8 *)self)[8] & 0x20) {
            fn_80334964(&a, 7, 0, 0, 7, 0xff);
            fn_80334A80(&a, 1, 4, 5, 0);
        } else if (((u8 *)self)[8] & 0x40) {
            fn_80334964(&a, 7, 0, 0, 7, 0);
            fn_80334A80(&a, 1, 4, 5, 0);
        } else {
            fn_80334964(&a, 6, stages, 0, 3, 0xff);
            fn_80334A80(&a, 1, 4, 5, 0);
        }
    }
}
