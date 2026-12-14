// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80499954[];
extern char lbl_80499960[];
void fn_800A87D8(void* p)
{
    *(void**)p = lbl_80499954;
    *(void**)((char*)p + 4) = lbl_80499960;
    *(int*)((char*)p + 8) = 0;
    *(int*)((char*)p + 0xc) = 0;
    *(unsigned char*)((char*)p + 0x46c) = 0;
}
