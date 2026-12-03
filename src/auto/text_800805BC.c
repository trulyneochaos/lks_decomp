// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_80081A80(void *);
extern void fn_80081B5C(void *);
extern unsigned char lbl_80557610;
extern int lbl_805550E8;
void fn_800805BC(unsigned char *self)
{
    int offset;
    unsigned char i;

    for (i = 0; i < self[0x24]; ++i) {
        offset = i * 0x150;
        if (fn_80081A80(*(unsigned char **)(self + 0x28) + offset) != 0) {
            fn_80081B5C(*(unsigned char **)(self + 0x28) + offset);
        }
    }
    if (lbl_80557610 == 1 && --lbl_805550E8 == 0) {
        lbl_805550E8 = 300;
        lbl_80557610 = 0;
    }
}
