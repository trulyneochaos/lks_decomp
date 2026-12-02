// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_800724AC(void *);
extern char lbl_8049C238[];
extern const float lbl_8055A150;
void *fn_800FC62C(void *self)
{
    char *obj = self;
    int zero = 0;
    *(int *)(obj + 4) = zero;
    *(int *)(obj + 8) = zero;
    *(int *)(obj + 0xc) = zero;
    *(void **)obj = lbl_8049C238;
    *(int *)(obj + 0x10) = -1;
    fn_800724AC(obj + 0x20);
    fn_800724AC(obj + 0x14);
    *(int *)(obj + 0x40) = zero;
    *(float *)(obj + 0x2c) = lbl_8055A150;
    *(float *)(obj + 0x30) = lbl_8055A150;
    *(float *)(obj + 0x34) = lbl_8055A150;
    obj[0x38] = zero;
    *(int *)(obj + 0x3c) = zero;
    *(int *)(obj + 0x44) = zero;
    return self;
}
