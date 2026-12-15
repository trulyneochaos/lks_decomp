// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    int flags;
    int cur;
    char rest[0x100];
} Ctx;

extern Ctx lbl_804E2200;
extern float lbl_8055E4A4;
extern char lbl_804E2228[];
extern void GXSetFog(int a, float f1, float f2, float f3, float f4, void *p);
extern void fn_80315018(void *dst, void *src);
extern void fn_80315230(void *p);

void LoadFog__Q34nw4r3g3d8G3DStateFi(int fog)
{
    int type;

    if ((lbl_804E2200.flags & 1) && (lbl_804E2200.flags & 2) && fog == lbl_804E2200.cur) {
        return;
    }
    if (fog >= 0 && fog < 0x20) {
        fn_80315018((char *)&lbl_804E2228 + fog * 0x30, (char *)&lbl_804E2200 + 0x8);
        fn_80315230((char *)&lbl_804E2200 + 0x8);
    } else {
        fn_80315230((char *)&lbl_804E2200 + 0x8);
    }
    lbl_804E2200.cur = fog;
    lbl_804E2200.flags |= 3;
}
