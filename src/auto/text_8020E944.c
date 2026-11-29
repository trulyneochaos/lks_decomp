// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804A6D80[];
void fn_8020E944(void *object)
{
    ((unsigned char *)object)[0x1B] = 0xFF;
    *(char **)object = lbl_804A6D80;
}
