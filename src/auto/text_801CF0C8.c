// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned char lbl_8055797C[];
extern void fn_801813B0();
extern unsigned char lbl_8055797C[4];
extern void fn_801813B0(void*, void*);
int fn_801CF0C8(void* self)
{
    fn_801813B0(self, *(unsigned char **)(lbl_8055797C + 4) + 0x190);
    return 1;
}
