// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804D846C[];
extern int fn_80072160(void *, float);
extern const float lbl_8055917C;
void fn_8009CD2C(void *self)
{
    unsigned char value = fn_80072160(lbl_804D846C, lbl_8055917C);
    *(unsigned char *)((char *)self + 0x1F01) = value;
}
