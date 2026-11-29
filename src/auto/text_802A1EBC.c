// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void* fn_80090740(void*);
extern char lbl_804AB35C[];
void* fn_802A1EBC(void** p)
{
    fn_80090740(p);
    *(int*)((char*)p + 0x24) = 0;
    *p = lbl_804AB35C;
    *(unsigned char*)((char*)p + 0x18) = 0;
    return p;
}
