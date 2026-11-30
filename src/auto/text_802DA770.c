// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804863D0[];
extern char lbl_804AD39C[];
extern void OSReport(const char *, ...);
extern void fn_8029EFF0(unsigned int, void *, int);
void fn_802DA770(void *self, unsigned int index)
{
    if (*(unsigned int *)((char *)self + 0x18) <= index) {
        OSReport(lbl_804863D0 + 0xb1, lbl_804863D0 + 0x66, lbl_804AD39C,
                 *(unsigned int *)((char *)self + 0x18),
                 *(unsigned int *)((char *)self + 0x18));
        index = 0;
    }
    fn_8029EFF0(index, *(void **)((char *)self + 0x14), 0x14);
}
