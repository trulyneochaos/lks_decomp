// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int* fn_80059AB4(void);
void* fn_80182810(void);
void fn_80182AB4(void*, int);
void fn_801806A8(int a, int b)
{
    if ((fn_80059AB4()[0x21] & 0x100) == 0) {
        fn_80182AB4(fn_80182810(), b);
    }
}
