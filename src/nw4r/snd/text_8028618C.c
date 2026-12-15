// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8028633C(void *p);

int fn_8028618C(char *self)
{
    return *(void **)(self + 0x280) != 0;
}

void fn_802861A0(char *self)
{
    fn_8028633C(*(void **)(self + 0x280));
}
