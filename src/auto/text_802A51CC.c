// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804AB0A0[];
void* fn_802A51CC(void** p)
{
    fn_80090740(p);
    *(int*)((char*)p + 0x24) = 0;
    *p = lbl_804AB0A0;
    *(unsigned char*)((char*)p + 0x20) = 0;
    return p;
}
