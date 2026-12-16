// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma optimize_for_size on
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_804896EB[], lbl_804A57E2[], lbl_804A57C8[], lbl_804A56CF[];
extern char lbl_80556A74;
extern void *fn_8032DEE4(void *, int);
extern void fn_8032C448(void *, void *, float);

void *fn_8030000C(unsigned int self, void *out, int idx)
{
    void *b;
    int ok1 = 1, ok2 = 1, ok3 = 1, ok4 = 1, ok5 = 1, ok6 = 1;
    unsigned int v = self;
    unsigned int o = (unsigned int)out;

    if (!((v & 0xff000000) == 0x80000000 || (v & 0xff800000) == 0x81000000)) ok1 = 0;
    if (!ok1) { if (!((v & 0xf8000000) == 0x90000000)) ok2 = 0; }
    if (!ok2) { if (!((v & 0xff000000) == 0xc0000000)) ok3 = 0; }
    if (!ok3) { if (!((v & 0xff800000) == 0xc1000000)) ok4 = 0; }
    if (!ok4) { if (!((v & 0xf8000000) == 0xd0000000)) ok5 = 0; }
    if (!ok5) { if (!((v & 0xffffc000) == 0xe0000000)) ok6 = 0; }
    if (!ok6) Panic__Q24nw4r2dbFPCciPCce(lbl_804896EB, 0x631, lbl_804896EB + 0xf, self);
    ok1 = ok2 = ok3 = ok4 = ok5 = ok6 = 1;
    if (!((o & 0xff000000) == 0x80000000 || (o & 0xff800000) == 0x81000000)) ok1 = 0;
    if (!ok1) { if (!((o & 0xf8000000) == 0x90000000)) ok2 = 0; }
    if (!ok2) { if (!((o & 0xff000000) == 0xc0000000)) ok3 = 0; }
    if (!ok3) { if (!((o & 0xff800000) == 0xc1000000)) ok4 = 0; }
    if (!ok4) { if (!((o & 0xf8000000) == 0xd0000000)) ok5 = 0; }
    if (!ok5) { if (!((o & 0xffffc000) == 0xe0000000)) ok6 = 0; }
    if (!ok6) Panic__Q24nw4r2dbFPCciPCce(lbl_804896EB, 0x632, lbl_804896EB + 0x582, out);
    b = fn_8032DEE4((char *)self + 0x20, idx);
    if (b == 0) {
        *(int *)((char *)out + 4) = 0;
        return out;
    }
    if (*(char **)(self + 0x2c) != 0) {
        if (b == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_804A57E2, 0x8f, lbl_804A57C8, lbl_804A56CF, &lbl_80556A74);
        }
        return *(char **)(self + 0x2c) + (*(unsigned int *)((char *)b + 0xc) << 6);
    }
    fn_8032C448(&b, out, *(float *)(self + 0xc));
    return out;
}
