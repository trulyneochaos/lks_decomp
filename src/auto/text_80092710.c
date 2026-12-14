// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimize_for_size on
#pragma use_lmw_stmw on
extern char lbl_804610A0[];
void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
void *fn_803262D4(void);
void *fn_80326358(int);
void PSMTXConcat(void *, void *, void *);
void PSMTXIdentity(void *);
#pragma optimize_for_size on
#pragma use_lmw_stmw on
void fn_80092710(void *out, signed char index)
{
    unsigned int addr = (unsigned int)out;
    int valid = 1, d = 1, c = 1, b = 1, a = 1, first = 1;
    unsigned int high = addr & 0xff000000;
    if (!(high == 0x80000000) && !((addr & 0xff800000) == 0x81000000))
        first = 0;
    if (!first && !((addr & 0xf8000000) == 0x90000000))
        a = 0;
    if (!a && !(high == 0xc0000000))
        b = 0;
    if (!b && !((addr & 0xff800000) == 0xc1000000))
        c = 0;
    if (!c && !((addr & 0xf8000000) == 0xd0000000))
        d = 0;
    if (!d && !((addr & 0xffffc000) == 0xe0000000))
        valid = 0;
    if (!valid)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804610A0 + 0x14, 0x410, lbl_804610A0 + 0x2f9, out);
    if (out) {
        if (index >= 0 && index < 32) {
            void *matrix = fn_803262D4();
            PSMTXConcat(fn_80326358(index), matrix, out);
        } else {
            PSMTXIdentity(out);
        }
    }
}
