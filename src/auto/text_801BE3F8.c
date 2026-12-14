// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_801BE3E4(void);
extern int fn_801BE3EC(void);
int fn_801BE3F8(void *self)
{
    unsigned int a = fn_801BE3E4();
    unsigned int b = fn_801BE3EC();

    return (a >> 14) + (b >> 14) + 6;
}
