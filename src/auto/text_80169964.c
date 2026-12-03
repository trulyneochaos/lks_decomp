// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_802E2BFC(void *p, float f);
extern float lbl_8055ACD0;
void fn_80169964(char *self, unsigned int flags)
{
    if (flags & 1) {
        *(char *)(self + 0x98) = 2;
    }
    if (flags & 2) {
        *(char *)(self + 0xbc) = 2;
    }
    if (flags & 4) {
        *(char *)(self + 0x13c) = 2;
    }
    if (flags & 8) {
        fn_80236590(self + 0x38f0, 0);
    }
    if (flags & 0x40) {
        fn_802E2BFC(self + 0x6a24, lbl_8055ACD0);
    }
    *(unsigned int *)(self + 0x814c) &= ~flags;
}
