// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void* fn_80090740(void*);
extern char lbl_8049ABE4[];
void* fn_800BBB1C(void** p)
{
    fn_80090740(p);
    ((unsigned char*)p)[0x30] = 1;
    *p = lbl_8049ABE4;
    return p;
}
