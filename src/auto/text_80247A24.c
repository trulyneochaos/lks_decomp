// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804A7D88[];
void fn_80247A24(void* p)
{
    *(int*)((char*)p + 4) = 0;
    *(void**)p = lbl_804A7D88;
    *(int*)((char*)p + 8) = 0;
    *(int*)((char*)p + 0xc) = 0;
}
