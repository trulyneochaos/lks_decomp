// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma optimization_level 2
typedef struct {
    unsigned char a;
    unsigned short b[42];
    unsigned char c;
    unsigned short d[42];
} Ent802D7888;

extern Ent802D7888 *lbl_80557BC0;
extern Ent802D7888 *fn_800733DC(int, int);

Ent802D7888 *fn_802D7888(int arg)
{
    int i, j;
    if (arg != 0) {
        lbl_80557BC0 = fn_800733DC(0x6b8, arg);
        if (lbl_80557BC0 != 0) {
            Ent802D7888 *base = lbl_80557BC0;
            for (i = 0; i < 10; i++) {
                Ent802D7888 *p = &base[i];
                p->a = 0;
                for (j = 0; j < 42; j++) {
                    p->b[j] = 0;
                }
                p->c = 0;
                for (j = 0; j < 42; j++) {
                    p->d[j] = 0;
                }
            }
        }
    }
    return lbl_80557BC0;
}
