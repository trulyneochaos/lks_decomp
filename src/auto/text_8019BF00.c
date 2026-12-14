// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void Invalidate__Q34nw4r3g3d8G3DStateFUl(unsigned long);
extern void fn_80071D3C(void *);
extern void GXSetAlphaUpdate(int);
extern void GXSetColorUpdate(int);
extern void GXSetDstAlpha(int, int);
extern void GXSetZMode(int, int, int);
extern void GXGetScissor(unsigned int *, unsigned int *, unsigned int *, unsigned int *);
extern unsigned int fn_8019BFDC(void *);
extern void *fn_8019C028(void *, int);
extern void fn_8019C0A8(void *);
extern void GXSetScissor(unsigned int, unsigned int, unsigned int, unsigned int);
extern char lbl_804D846C;
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_8019BF00(char *self)
{
    unsigned int x, y, w, h;
    unsigned int i, count;
    char *p;

    Invalidate__Q34nw4r3g3d8G3DStateFUl(1);
    fn_80071D3C(&lbl_804D846C);
    GXSetAlphaUpdate(1);
    GXSetColorUpdate(1);
    GXSetDstAlpha(1, 0);
    GXSetZMode(1, 7, 1);
    GXGetScissor(&x, &y, &w, &h);
    count = fn_8019BFDC(self + 0xba4);
    for (i = 0; i < count; i++) {
        p = (char *)fn_8019C028(self + 0xba4, i);
        if (p) {
            (*(void (**)(char *))(*(char **)p + 0x18))(p);
        }
    }
    fn_8019C0A8(self + 0xba4);
    GXSetScissor(x, y, w, h);
}
