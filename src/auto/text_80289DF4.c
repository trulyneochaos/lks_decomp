// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned char lbl_804A9AA0[];
void fn_80289DF4(unsigned char *object)
{
    *(unsigned char **)object = lbl_804A9AA0;
    *(unsigned int *)(object + 4) = 0;
    object[8] = '/';
    object[9] = 0;
}
