// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804A6A90[];
void fn_8020B200(void *p)
{
    *(int *)((char *)p + 4) = -1;
    *(char **)p = lbl_804A6A90;
}
