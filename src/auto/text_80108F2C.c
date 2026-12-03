// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_800FBB6C(int);
extern int fn_80337F2C(int *);
extern unsigned int fn_80337CD8(int *);
extern int fn_80337C4C(int *, unsigned int);
extern int fn_80108DEC(int *);
extern void fn_80335558(int *, int, unsigned char *);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_80108F2C(char *self, int arg)
{
    int list;
    volatile unsigned char k0, k1, k2, k3;
    int item;
    int node;
    unsigned char key[4];
    unsigned int i;
    unsigned int n;
    unsigned char a, b, c, d;
    list = fn_800FBB6C(arg);
    if (fn_80337F2C(&list) != 0) {
        n = fn_80337CD8(&list);
        a = self[0xbe0];
        b = self[0xbe1];
        c = self[0xbe2];
        d = self[0xbe3];
        k0 = a; k1 = b; k2 = c; k3 = d;
        for (i = 0; i < n; i++) {
            item = fn_80337C4C(&list, i);
            node = fn_80108DEC(&item);
            key[0] = a; key[1] = b; key[2] = c; key[3] = d;
            fn_80335558(&node, 4, key);
        }
    }
}
typedef struct { unsigned char r, g, b, a; } Col4;
