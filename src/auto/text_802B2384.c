// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float x, y, z; } V3;

extern int lbl_805566CC;
extern unsigned char lbl_804D846C;
extern char lbl_804821F8[];

extern void *fn_80166698(void);
extern void *fn_80166CB8(void *, int);
extern void fn_80164BD8(void *, int, int);
extern void fn_80164F58(void *, V3 *, int);

extern float lbl_8055D350;
extern float lbl_8055D3B8;
extern float lbl_8055D400;
void fn_80164F58(void *, V3 *, int);

int fn_802B2384(void)
{
    void *r = fn_80166CB8(fn_80166698(), 0x3b);
    if (r == 0)
        return 0;
    fn_80164BD8(r, 1, lbl_805566CC);
    if (*(unsigned char *)((char *)&lbl_804D846C + 0x3c) != 0) {
        V3 v;
        V3 w;
        v.x = lbl_8055D350;
        v.y = lbl_8055D3B8;
        v.z = lbl_8055D350;
        w.x = lbl_8055D350;
        w.y = lbl_8055D400;
        w.z = lbl_8055D350;
        fn_80164F58(r, &v, (int)(lbl_804821F8 + 0x476));
        fn_80164F58(r, &w, (int)(lbl_804821F8 + 0x486));
    }
    return 1;
}
