// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8007BEC4(void *);
void fn_80088238(void *);
void fn_8007B73C(void *work)
{
    fn_8007BEC4(work);
    fn_80088238((char *)work + 0x138);
    *(unsigned short *)((char *)work + 0x174) = 0;
}
