// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern unsigned char lbl_8055797C[8];
extern void fn_80181410();

int fn_801CF0F8(void* self)
{
    fn_80181410(self, *(unsigned char **)(lbl_8055797C + 4) + 0x190);
    return 1;
}
