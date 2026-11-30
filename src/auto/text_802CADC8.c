// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

struct S_802CADC8 { char pad[0x64]; void *data; unsigned count; };
extern char lbl_80484E30[];
extern char lbl_804ACAA4[];
extern int OSReport(const char *, ...);
extern void *fn_8029EFF0(unsigned, void *, int);
void *fn_802CADC8(int *p, unsigned idx) {
    if (((unsigned *)p)[0x68/4] <= idx) {
        OSReport(lbl_80484E30 + 0x2d7, lbl_80484E30 + 0x66, lbl_804ACAA4);
        return 0;
    }
    return fn_8029EFF0(idx, (void *)((int *)p)[0x64/4], 0x18);
}

