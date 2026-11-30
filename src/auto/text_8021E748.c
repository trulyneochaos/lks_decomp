// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
struct E8021E748 { int id; int key; };
extern struct E8021E748 lbl_80475BC8[];
extern int fn_80090AD4(int, int);

int fn_8021E748(int x) {
    struct E8021E748* p = lbl_80475BC8;
    int i;
    for (i = 0; i < 0x2f; i++, p++) {
        if (fn_80090AD4(x, p->key) == 0) {
            return lbl_80475BC8[i].id;
        }
    }
    return -1;
}
