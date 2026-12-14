// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_801BE3E4(void);
extern int fn_801BE3EC(void);
int fn_801BE3F8(void *self)
{
    return (int)((unsigned int)fn_801BE3E4() >> 14) + (int)((unsigned int)fn_801BE3EC() >> 14) + 6;
}
