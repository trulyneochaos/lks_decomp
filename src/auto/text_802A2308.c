// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void* fn_80090740(void*);
extern char lbl_804AB2C4[];
void* fn_802A2308(void** p)
{
    fn_80090740(p);
    *(int*)((char*)p + 0x20) = 0;
    *p = lbl_804AB2C4;
    *(unsigned char*)((char*)p + 0x24) = 0;
    return p;
}
