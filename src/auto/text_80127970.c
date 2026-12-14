// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
extern void OSReport(const char *fmt, ...);
extern int fn_80126428(int a, void *b);
extern void fn_80126660(void *p, void *q);
extern const char lbl_804669E9[];
void fn_80127970(unsigned char *self, int node_short, void *s, void *l)
{
    void *p;

    if (node_short != 0) {
        if (s == 0) {
            OSReport(lbl_804669E9);
            return;
        }
        if (l == 0) {
            OSReport(lbl_804669E9 + 0x15);
            return;
        }
        p = (void *)fn_80126428(node_short, &s);
        if (p != 0) {
            fn_80126660(self + 0x10, p);
        }
        p = (void *)fn_80126428(node_short, &l);
        if (p != 0) {
            fn_80126660(self + 0x78, p);
        }
        self[0xe8] = 1;
    }
}
#pragma use_lmw_stmw on

typedef struct {
    int *data;
} Tmp;
