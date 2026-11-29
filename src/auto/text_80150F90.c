// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8014F25C(char*);
extern void fn_800724AC(float*);
extern char lbl_804A20B4[];
void* fn_80150F90(char* p)
{
    fn_8014F25C(p);
    *(int*)(p + 0xa4) = 0;
    *(char**)p = lbl_804A20B4;
    *(int*)(p + 0xa8) = 0;
    *(int*)(p + 0xac) = 0;
    fn_800724AC((float*)(p + 0x7c));
    return p;
}
