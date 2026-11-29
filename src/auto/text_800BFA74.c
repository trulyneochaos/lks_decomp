// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char* fn_80059AB4(void);
extern char* fn_8008FEC8(void*, int);
extern void fn_800C0668(short);
void fn_800BFA74(void)
{
    char* p = fn_8008FEC8(fn_80059AB4() + 0x1614, 0x69);
    if (p != 0) {
        *(int*)(p + 0x10) = 0;
        fn_800C0668(0);
        *(unsigned char*)(p + 0x18) = 0xc8;
    }
}
