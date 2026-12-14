// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *lbl_8049BCF8;
extern void fn_800F0E90();
extern void dtor_800F0EDC();
extern void fn_800ED688();
extern void fn_800ED7F4();
extern void __construct_array(void *, void *, void *, int, int);
#pragma force_active on
void *get_vtbl_800ED608(void)
{
    return &lbl_8049BCF8;
}
#pragma force_active off

void *fn_800ED608(void *p)
{
    void **q;

    __construct_array((char *)p + 0xc, fn_800F0E90, dtor_800F0EDC, 0xdc, 0x40);
    q = (void **)((char *)p + 0x3750);
    *q = &lbl_8049BCF8;
    __construct_array((char *)q + 4, fn_800ED688, fn_800ED7F4, 0x124, 0x190);
    return p;
}
