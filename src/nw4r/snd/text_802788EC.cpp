// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma optimize_for_size on
#pragma use_lmw_stmw on
struct Obj { char pad[0x28]; unsigned char *ctx; };

extern char lbl_805564F8, lbl_805564E8, lbl_805564F0, lbl_805564E0;
extern char lbl_804A9C28[], lbl_804A9BD8[], lbl_804A9C00[], lbl_804A9BB0[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern unsigned char *GetDataRefAddressImpl__Q44nw4r3snd6detail4UtilFQ54nw4r3snd6detail4Util7RefTypeUlPCv(int, int, void *);
int fn_8028BAFC(unsigned char *self, unsigned a, unsigned b, unsigned *out)
{
    unsigned char *ctx = *(unsigned char **)(self + 0x28);
    unsigned char *t;
    unsigned off, off2;
    unsigned char *ctx2;
    if (ctx[0x19]) Panic__Q24nw4r2dbFPCciPCce(&lbl_805564F8, 0x88, lbl_804A9C28);
    t = GetDataRefAddressImpl__Q44nw4r3snd6detail4UtilFQ54nw4r3snd6detail4Util7RefTypeUlPCv(ctx[0x18], *(int *)(ctx + 0x1c), ctx);
    if (!t) return 0;
    if (a >= *(unsigned *)t) return 0;
    off = a << 3;
    ctx = *(unsigned char **)(self + 0x28);
    if ((t + off)[5]) Panic__Q24nw4r2dbFPCciPCce(&lbl_805564E8, 0x88, lbl_804A9BD8);
    t = GetDataRefAddressImpl__Q44nw4r3snd6detail4UtilFQ54nw4r3snd6detail4Util7RefTypeUlPCv((t + off)[4], *(int *)(t + off + 8), ctx);
    if (!t) return 0;
    ctx = *(unsigned char **)(self + 0x28);
    if (t[0x15]) Panic__Q24nw4r2dbFPCciPCce(&lbl_805564F0, 0x88, lbl_804A9C00);
    t = GetDataRefAddressImpl__Q44nw4r3snd6detail4UtilFQ54nw4r3snd6detail4Util7RefTypeUlPCv(t[0x14], *(int *)(t + 0x18), ctx);
    if (!t) return 0;
    if (b >= *(unsigned *)t) return 0;
    off2 = b << 3;
    ctx2 = *(unsigned char **)(self + 0x28);
    if ((t + off2)[5]) Panic__Q24nw4r2dbFPCciPCce(&lbl_805564E0, 0x88, lbl_804A9BB0);
    t = GetDataRefAddressImpl__Q44nw4r3snd6detail4UtilFQ54nw4r3snd6detail4Util7RefTypeUlPCv((t + off2)[4], *(int *)(t + off2 + 8), ctx2);
    if (!t) return 0;
    out[0] = *(unsigned *)t;
    out[1] = *(unsigned *)(t + 4);
    return 1;
}
