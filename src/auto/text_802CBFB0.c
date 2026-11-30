// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804854E0[];
extern char lbl_80556810[7];
extern void OSReport(const char *, ...);
extern void *fn_8029EFF0(unsigned int, void *, int);
int fn_802CBFB0(void *self, unsigned int index)
{
    if (*(unsigned int *)((char *)self + 0x24) <= index) {
        OSReport(lbl_804854E0 + 0xe4, lbl_804854E0 + 0x66, lbl_80556810,
                 *(unsigned int *)((char *)self + 0x24), index);
        index = 0;
    }
    return *(int *)fn_8029EFF0(index, *(void **)((char *)self + 0xc), 4);
}
