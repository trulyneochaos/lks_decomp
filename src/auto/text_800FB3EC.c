// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma optimize_for_size on
#pragma use_lmw_stmw on
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

typedef struct Color4 {
    u8 r;
    u8 g;
    u8 b;
    u8 a;
} Color4;

void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_80498416[], lbl_804983FC[], lbl_805550CF, lbl_80556D38;
extern int fn_80336D80(void *, unsigned int);
int fn_80337CD8(u8 *);
int fn_80317BA4(u8 *);
int fn_80317F38(void *, const void *, int);
int fn_80337C4C(void *, void *);
void fn_8033560C(u8 *, unsigned, const u8 *);
extern char lbl_8049821F[], lbl_804981F9[];

void fn_800FB3EC(u8 *mdl, const Color4 *c)
{
    u8 *buf[8];
    u8 *simple;
    int num;
    int i;

    if (mdl == 0) {
        return;
    }
    num = fn_80337CD8(mdl);
    simple = (u8 *)fn_80317BA4(mdl);
    if (simple == 0) {
        return;
    }
    simple += 0x3f0;
    if ((u32)simple & 3) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8049821F, 0x1d1, lbl_804981F9);
    }
    for (i = 0; i < num; i++) {
        fn_8033560C((u8 *)buf, i, (const u8 *)c);
    }
}
