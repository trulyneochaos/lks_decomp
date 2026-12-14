// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { int x, y, z; } Vec5B5B4;

extern unsigned char lbl_80557038;
extern int lbl_80557D04;
extern int lbl_80557568;
extern void fn_800663C4();
extern void fn_800550A0();
extern void fn_800B2A38();
extern int fn_800651A8();
extern int fn_800AEE70();
typedef struct { int x, y, z; } V3_8005B5B4;

void fn_8005B5B4(int a, int *p)
{
    int buf[3];
    int buf2[3];
    int r;
    int buf3[3];

    r = 0;
    if (lbl_80557038 != 0 || lbl_80557D04 != 0)
        r = 1;
    if (r != 0) {
        buf[0] = p[0];
        buf[1] = p[1];
        buf[2] = p[2];
        fn_800663C4(fn_800651A8(), buf);
    }
    {
        int *src;
        src = (int *)lbl_80557568;
        buf2[0] = p[0];
        buf2[1] = p[1];
        buf2[2] = p[2];
        fn_800550A0(src, buf2);
    }
    buf3[0] = p[0];
    buf3[1] = p[1];
    buf3[2] = p[2];
    fn_800B2A38(fn_800AEE70(), buf3);
    (void)a;
}
