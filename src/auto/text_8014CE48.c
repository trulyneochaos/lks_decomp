// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern short lbl_8055AA38;
void fn_8014CE48(char *p, unsigned int i)
{
    if (i < 0x10) {
        char *e = p + i * 6;
        *(short *)(e + 0x130) = lbl_8055AA38;
        *(char *)(e + 0x134) = 0;
        *(short *)(e + 0x132) = -1;
    }
}
