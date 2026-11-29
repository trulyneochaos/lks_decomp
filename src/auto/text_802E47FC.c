// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8005FE94(int);
extern int fn_801A2F08(int);
extern char fn_80181F7C(int, int);
void fn_802E47FC(char *self)
{
    if (self[0x7c] != fn_80181F7C(fn_801A2F08(fn_8005FE94(0)), 0x326))
        *(int *)(self + 0x10) = 4;
}
