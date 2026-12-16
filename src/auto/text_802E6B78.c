// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80486B71[], lbl_804D6FC8[];
extern char *lbl_80556928;
extern unsigned short GXGetTexObjWidth(void *), GXGetTexObjHeight(void *);
extern int sprintf(char *, const char *, ...);
extern void fn_80198BB0(void *, float, float);
extern void fn_8019E7AC(void *, float, float);
extern void *fn_8019BAA0(), *fn_80166CB8(), *fn_800F2B60();
void fn_802E6B78(unsigned char *self)
{
    char writer[168], name[64], selected[64];
    float wide[2], tall[2], size[2], scale[2];
    void *mgr, *pane, *tex;
    unsigned i;
    if (fn_8029EF80(self)) return;
    if (!*(void **)(self + 120)) return;
    mgr = fn_8019BAA0();
    pane = fn_80166CB8(*(void **)(self + 120), 73);
    if (!fn_80165ABC(pane)) return;
    if (self[1665] || *(int *)(self + 1648)) {
        tex = fn_800F2B60(self + 1604, lbl_80486B71 + 260);
        if (tex) {
            for (i = 0; i < 108; i++) {
                int limit = 50;
                sprintf(name, lbl_80486B71 + 272, i);
                if (*(unsigned *)(self + 168) <= i) {
                    fn_80164BD8(pane, 0, name);
                } else {
                    fn_80164BD8(pane, 1, name);
                    fn_80165414(pane, name, 0, tex);
                    if (GXGetTexObjWidth(tex) - GXGetTexObjHeight(tex) > 0) {
                        float ratio = (float)limit / GXGetTexObjWidth(tex);
                        fn_80198BB0(wide, limit, ratio * GXGetTexObjHeight(tex));
                        fn_80165250(pane, wide, name);
                    } else {
                        float ratio = (float)limit / GXGetTexObjHeight(tex);
                        fn_80198BB0(tall, ratio * GXGetTexObjWidth(tex), limit);
                        fn_80165250(pane, tall, name);
                    }
                }
            }
            sprintf(selected, lbl_80486B71 + 272, fn_802E7984(self));
            fn_80165F08(size, pane, selected);
            fn_80165250(pane, size, lbl_80486B71 + 285);
            fn_80165414(pane, lbl_80486B71 + 285, 0, tex);
        }
        self[1652] = 1;
        self[1665] = 0;
    }
    fn_80165978(pane, lbl_80486B71 + 298, lbl_80486B71 + 310);
    if (fn_80190C38(fn_80169180(fn_80166BFC(*(void **)(self + 120), 73, 5)))) fn_80212300();
    fn_8006F764(lbl_804D6FC8, 0);
    fn_80068A54(writer);
    fn_8006901C(writer, 2);
    fn_80190C40(writer, fn_8006C9F0());
    SetupGX__Q34nw4r2ut10CharWriterFv(writer);
    GXSetZMode(0, 7, 0);
    fn_80190E50(scale, fn_80165E6C(pane, lbl_80556928));
    fn_8019E7AC(writer, scale[0], scale[1]);
    *(int *)(self + 104) = 73;
    fn_8029F910(self, fn_8019B69C(mgr, 540));
    *(int *)(self + 104) = 9999;
    dtor_8006C7DC(writer, -1);
}
