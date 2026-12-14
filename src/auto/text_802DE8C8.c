// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

static int lbl_80556898 = 0x44;
static int lbl_80556894 = 0xfe9;
extern float lbl_8055DF2C;
extern char lbl_80486570[];
extern void *fn_80166CB8(void *, int);
extern void fn_80164BD8(void *, int, char *);
extern int fn_802B85B0(int, int, float, int);
extern void *fn_80166698(void);
extern void fn_801669A8(void *, int, int);
void fn_802DE8C8(char *self)
{
    void *r;
    int st;

    r = fn_80166CB8(*(void **)(self + 4), (int)lbl_80556898);
    if (r == 0) {
        return;
    }
    if (*(unsigned char *)(self + 0xe) == 1) {
        fn_80164BD8(r, 1, lbl_80486570 + 0x53);
        fn_80164BD8(r, 0, lbl_80486570 + 0x5b);
    } else if (*(unsigned char *)(self + 0xe) == 2) {
        fn_80164BD8(r, 0, lbl_80486570 + 0x53);
        fn_80164BD8(r, 1, lbl_80486570 + 0x5b);
    }
    if (fn_802B85B0((int)lbl_80556898, 0, lbl_8055DF2C, (int)lbl_80556894) != 0) {
        *(unsigned char *)(self + 0xe) = 3;
    }
    if (*(unsigned char *)(self + 0xe) == 3) {
        if (*(int *)(self + 0x20) != 0) {
            *(int *)(self + 0x20) -= 1;
        } else {
            *(unsigned char *)(self + 0xe) = 4;
        }
    }
    if (*(unsigned char *)(self + 0xe) == 4) {
        if (fn_802B85B0((int)lbl_80556898, 1, lbl_8055DF2C, (int)lbl_80556894) != 0) {
            st = 0;
            fn_801669A8(fn_80166698(), (int)lbl_80556898, st);
            *(unsigned char *)(self + 0xe) = 0;
        }
    }
}
