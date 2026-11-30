// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8048EF88[];
extern char lbl_804B003C[];
extern void OSReport(const char *, ...);
void fn_8029EFF0(unsigned int index, void *p, int size);
void fn_80342778(void *self, unsigned int index)
{
    if (*(unsigned int *)((char *)self + 0xc) <= index) {
        OSReport(lbl_8048EF88 + 0xb1, lbl_8048EF88 + 0x66, lbl_804B003C,
                 *(unsigned int *)((char *)self + 0xc), index);
        index = 0;
    }
    fn_8029EFF0(index, *(void **)((char *)self + 8), 4);
}
