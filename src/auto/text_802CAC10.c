// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const char lbl_80484E30[];
extern int lbl_80556800;
extern void OSReport(const char *, ...);
extern void fn_8029EFF0(unsigned int, void *, int);
void fn_802CAC10(char *p, unsigned int idx)
{
    if (*(unsigned int *)(p + 0x4c) <= idx) {
        OSReport(lbl_80484E30 + 0x220, lbl_80484E30 + 0x66, &lbl_80556800, *(unsigned int *)(p + 0x4c), idx);
        idx = 0;
    }
    fn_8029EFF0(idx, *(void **)(p + 0x2c), 4);
}
