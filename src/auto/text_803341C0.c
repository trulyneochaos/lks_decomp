// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804AE62C[], lbl_804AE612[], lbl_804AE608[];
extern int lbl_80556CF8;
void Panic__Q24nw4r2dbFPCciPCce(void *, int, void *, void *, ...);
void PSMTXCopy(int, void *);
void PSMTXIdentity(void *);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_803341C0(int *self, unsigned idx, int val) {
    if (idx < 8) {
        unsigned char *p;
        if (*self == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_804AE62C, 0x6b, lbl_804AE612, lbl_804AE608, &lbl_80556CF8);
        }
        p = (unsigned char *)*self + idx * 0x34;
        if (val != 0) {
            PSMTXCopy(val, p + 0xac);
            p[0xab] = p[0xab] & 0xfe;
        } else {
            PSMTXIdentity(p + 0xac);
            p[0xab] |= 1;
        }
        return 1;
    }
    return 0;
}
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset
