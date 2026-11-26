// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_803C1708(void*);
void fn_80315554(unsigned char* p)
{
    fn_803C1708(p + 4);
    *(unsigned int*)p = (*(unsigned int*)p & ~2) | 1;
}
