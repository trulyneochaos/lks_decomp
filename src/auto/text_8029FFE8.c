// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    int zero;
    float val;
    int pad;
    int pad2;
    int done;
    int x;
} S_8029FFE8;
extern float lbl_8055D220;
extern int fn_80081F30(void *);
extern void fn_80081F44(void *, int);
void fn_8029FFE8(void **p) {
    p[0] = 0;
    ((float *)p)[1] = lbl_8055D220;
    if (fn_80081F30(p + 4) != 0) {
        fn_80081F44(p + 4, 0);
    }
    p[5] = 0;
}

