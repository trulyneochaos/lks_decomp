// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_80059AB4(void);
extern void *fn_8008FEC8(void *, int);
extern short lbl_8055AA38;
int fn_800BF5F0(void)
{
    void *entry = fn_8008FEC8((char *)fn_80059AB4() + 0x1614, 0x66);
    if (entry != 0) {
        return *(short *)((char *)entry + 0x22);
    }
    return lbl_8055AA38;
}
