// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804AC56C[];
extern void fn_802C3380();
extern void fn_802C3DDC();
void* fn_802C45B4(char* p)
{
    fn_802C3380(p);
    *(char**)p = lbl_804AC56C;
    fn_802C3DDC(p + 0x4c);
    *(int*)(p + 0x48) = 0;
    return p;
}
