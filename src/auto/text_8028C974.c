// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8028C974(void *p)
{
    *(void **)((char *)p + 4) = 0;
    *(void **)((char *)p + 8) = 0;
    *(void **)p = 0;
    *(void **)((char *)p + 4) = (char *)p + 4;
    *(void **)((char *)p + 8) = (char *)p + 4;
}
