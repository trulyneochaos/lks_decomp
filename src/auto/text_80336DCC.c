// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern unsigned int fn_80336D80(unsigned int *p, int offset);
extern unsigned int *fn_80330518(unsigned int *dict, const char *name);
extern unsigned int *fn_8007C260(unsigned int *dst, const void *p);
extern char lbl_80498416[];
extern char lbl_804983FC[];
extern char lbl_805550CF[7];
extern char lbl_80556D38[4];
#pragma use_lmw_stmw on
#pragma optimize_for_size on
unsigned int fn_80336DCC(unsigned int *p, const char *name)
{
    unsigned int out;
    unsigned int addr;
    unsigned int base;

    base = *p;
    if (base == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80498416, 0x72, lbl_804983FC, lbl_805550CF, lbl_80556D38);
    }
    addr = fn_80336D80(p, *(unsigned int *)(base + 0x14));
    return *(unsigned int *)fn_8007C260(&out, fn_80330518(&addr, name));
}
