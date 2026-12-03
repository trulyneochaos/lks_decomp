// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    int a;
    int b;
    int c;
    float d;
} Blob;

extern char lbl_804D9AE0[];
extern int lbl_80557704;
extern int lbl_80557708;
extern char lbl_8055770C;
extern int fn_800651A8();
extern int fn_80067B24(float, void *, char *, int, int);
extern int fn_80067B60(int, float, void *, char *, int, int);

void fn_800E77B4(Blob *p)
{
    float f;
    int a, b, c;

    fn_800651A8();
    f = p->d;
    lbl_80557704 = fn_80067B24(f, p, lbl_804D9AE0 + 0x18, 0x3c, 1);
    fn_800651A8();
    f = p->d;
    lbl_80557708 = fn_80067B24(f, p, lbl_804D9AE0 + 0x2f8, 0x3c, 0);
    a = p->a;
    b = p->b;
    c = p->c;
    f = p->d;
    lbl_8055770C = 1;
    *(int *)(lbl_804D9AE0 + 0x5c8) = a;
    *(int *)(lbl_804D9AE0 + 0x5cc) = b;
    *(int *)(lbl_804D9AE0 + 0x5d0) = c;
    *(float *)(lbl_804D9AE0 + 0x5d8) = f;
}
