// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern short lbl_8055AA38;
void fn_8023171C(void *p, unsigned short v);
void fn_80231648(void *p, unsigned short v);
void fn_8012D670(char *self)
{
    char *p = self;

    if (*(unsigned char *)(p + 0x30) != 0 && *(int *)(p + 4) > 0) {
        if (--*(int *)(p + 4) <= 0) {
            *(short *)(p + 8) = lbl_8055AA38;
            *(int *)p = -1;
            *(int *)(p + 4) = 1;
            fn_8023171C(p + 0x10, 0xffff);
            fn_80231648(p + 0x14, 0xffff);
            *(char *)(p + 0x2d) = 0;
            *(char *)(p + 0x44) = 0;
            *(int *)(p + 0x48) = 0;
            *(char *)(p + 0x30) = 0;
        }
    }
}
