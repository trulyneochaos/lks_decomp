// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char *fn_80059AB4(void);
extern char *fn_8008FEC8(char *, int);
extern void fn_800D2AC0(void *, float, float);
void fn_800D2A68(float a, float b)
{
    char *e = fn_8008FEC8(fn_80059AB4() + 0x1614, 0x7c);
    if (e != 0)
        fn_800D2AC0(e, a, b);
}
