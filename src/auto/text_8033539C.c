// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on

extern char lbl_804AF8FB[];
extern char lbl_804AF8E1[];
extern char lbl_804AF8CC[];
extern char lbl_8048DE18[];
extern char lbl_80556D18;
extern const float lbl_8055E5D0;
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void ResWriteBPCmd__Q34nw4r3g3d6detailFPUcUl(unsigned char *, unsigned int);
void fn_8033539C(void *self, int fmt, const float *c, int idx)
{
    int ftype;
    unsigned char *cmd;

    if (*(void **)self == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804AF8FB, 0x19d, lbl_804AF8E1, lbl_804AF8CC, &lbl_80556D18);
    }
    switch (fmt) {
    case 1:
        cmd = (unsigned char *)*(void **)self + 0xa;
        ftype = 0;
        break;
    case 2:
        cmd = (unsigned char *)*(void **)self + 0x20;
        ftype = 3;
        break;
    case 3:
        cmd = (unsigned char *)*(void **)self + 0x2f;
        ftype = 6;
        break;
    default:
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048DE18, 0x859, lbl_8048DE18 + 0x21f);
        cmd = 0;
        ftype = 0;
        break;
    }
    {
        float k = lbl_8055E5D0;
        int i1 = (int)(k * c[0]);
        int i2 = (int)(k * c[4]);
        int n = idx * 0x11 + 0x11;
        ResWriteBPCmd__Q34nw4r3g3d6detailFPUcUl(cmd, (n << 20) | ((i2 & 0x3FF) << 10) | (i1 & 0x3FF) | ((ftype + 6) << 24));
        i1 = (int)(k * c[1]);
        i2 = (int)(k * c[5]);
        ResWriteBPCmd__Q34nw4r3g3d6detailFPUcUl(cmd + 5, ((n << 18) & 0x3 << 20) | (i1 & 0x7FF) | ((i2 & 0x7FF) << 11) | ((ftype + 7) << 24));
        i1 = (int)(k * c[2]);
        i2 = (int)(k * c[6]);
        ResWriteBPCmd__Q34nw4r3g3d6detailFPUcUl(cmd + 0xa, ((n << 16) & 0x3 << 20) | (i1 & 0x7FF) | ((i2 & 0x7FF) << 11) | ((ftype + 8) << 24));
    }
}
