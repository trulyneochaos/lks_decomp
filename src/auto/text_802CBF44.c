// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804854E0[];
extern char lbl_804ACB20[];
extern void OSReport(const char *, ...);
extern void *fn_8029EFF0(unsigned int, void *, int);
void fn_802CBF44(void *self, unsigned int index)
{
    if (*(unsigned int *)((char *)self + 0x28) <= index) {
        OSReport(lbl_804854E0 + 0xb5, lbl_804854E0 + 0x66, lbl_804ACB20,
                 *(unsigned int *)((char *)self + 0x28), index);
        index = 0;
    }
    fn_8029EFF0(index, *(void **)((char *)self + 0x18), 0xc);
}
