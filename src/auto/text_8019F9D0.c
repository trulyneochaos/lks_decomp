// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8047027B[];
extern void fn_80164BD8(int a, int b, char *s);
extern void fn_80166CB0(int a);
extern void *fn_80163E9C(void);
extern void fn_80163F1C(int a, int b, int c, int d);
extern int fn_800AE170(void);
extern int fn_8019FAAC(void);
extern int fn_8019FAB4(int a);
extern void fn_80165414(int a, char *s, int b, int c);
typedef struct {
    char pad[0x3c];
    int (*fn)(void *self, char *s, int b);
} VTable;

#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_8019F9D0(int a, int b, int c, unsigned int d)
{
    int *p;
    int v;
    int w;
    if (d <= 0xa4) {
        goto label;
    }
    fn_80166CB0(b);
    p = (int *)fn_80163E9C();
    v = (*(int (**)(int *, char *, int))(*(int *)p + 0x3c))(p, lbl_8047027B + 0x52, 1);
    fn_80163F1C(b, c, v, 0);
    w = fn_800AE170();
    fn_800AE170();
    if (fn_8019FAAC() != 0)
        return;
    v = fn_8019FAB4(w);
    if (v == 0)
        return;
    fn_80165414(b, lbl_8047027B + 0x5b, 0, v);
    fn_80164BD8(b, 1, lbl_8047027B + 0x5b);
    return;
label:
    fn_80164BD8(b, 0, lbl_8047027B + 0x5b);
}
