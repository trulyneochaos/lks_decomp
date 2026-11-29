// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimize tailrecursion on
extern int fn_801BECF0(void *, const char *, unsigned int, unsigned int, int, int);
int fn_801BEEE0(void *object, const char *name, unsigned int mode, unsigned int size, int reset)
{
    return fn_801BECF0(object, name, mode, size, reset, 0);
}
