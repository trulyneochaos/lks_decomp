// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_804896EB[];
extern char lbl_804AE18B[];
extern char lbl_804AE171[];
extern char lbl_804AE164[];
extern char lbl_80556A7C;
#pragma optimize_for_size on
extern void *fn_8032E224(void *, unsigned int);
extern void fn_80328B28(void *, void *, float);

static inline int fn_80300534_ptrok(unsigned int a)
{
    return ((a & 0xFF000000) == 0x80000000) || ((a & 0xFF800000) == 0x81000000) ||
           ((a & 0xF8000000) == 0x90000000) || ((a & 0xFF000000) == 0xC0000000) ||
           ((a & 0xFF800000) == 0xC1000000) || ((a & 0xF8000000) == 0xD0000000) ||
           ((a & 0xFFFFC000) == 0xE0000000);
}

void *fn_80300534(char *self, int *out, unsigned int idx)
{
    struct { void *p; } res;

    if (!fn_80300534_ptrok((unsigned int)self))
        Panic__Q24nw4r2dbFPCciPCce(lbl_804896EB, 0x669, lbl_804896EB + 0xf, self);
    if (!fn_80300534_ptrok((unsigned int)out))
        Panic__Q24nw4r2dbFPCciPCce(lbl_804896EB, 0x66a, lbl_804896EB + 0x582, out);
    res.p = fn_8032E224(self + 0x20, idx);
    if (res.p == 0) {
        *out = 0;
        return out;
    }
    if (*(int *)(self + 0x34) != 0) {
        if (res.p == 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_804AE18B, 0x7d, lbl_804AE171, lbl_804AE164, &lbl_80556A7C);
        return (char *)*(int *)(self + 0x34) + *(int *)((char *)res.p + 0xc) * 0x34;
    }
    fn_80328B28(&res, out, *(float *)(self + 0xc));
    return out;
}
