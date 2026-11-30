// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8008BD34(void);
extern void fn_80098A04(void *, float, float);
void fn_80097C3C(char *p, float a, float b)
{
    if (*(unsigned char *)(p + 0x194) != 0) {
        fn_8008BD34();
        fn_80098A04(p + 0x1bc, a, b);
    }
}
