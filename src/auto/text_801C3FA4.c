// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804A5B48[];
void fn_801C3FA4(void *self)
{
    *(unsigned int *)((char *)self + 4) = 0;
    *(void **)self = lbl_804A5B48;
}
