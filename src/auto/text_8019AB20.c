// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char *fn_80059AB4(void);
extern void fn_8005EF7C(void);
extern char *fn_80099334(void);
extern const float lbl_8055B4D0;
void fn_8019AB20(unsigned char *self)
{
    char *q;
    float f;

    *(int *)(self + 0x10) = 2;
    self[0x90] = 0;
    fn_80059AB4();
    fn_8005EF7C();
    if (self[0xac] != 0) {
        q = fn_80099334();
        q[0x10] = 1;
    } else {
        q = fn_80099334();
        q[0x10] = 0;
    }
    f = lbl_8055B4D0;
    *(int *)(self + 0x84) = 0;
    *(float *)(self + 0x8c) = f;
}
