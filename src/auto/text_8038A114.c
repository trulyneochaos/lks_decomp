// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80493350[];
extern void fn_8045BE3C(const char*, int, const char*, ...);
extern void fn_803C254C(void*, unsigned int, unsigned int, unsigned int);
void fn_8038A114(char *self, char *v)
{
    if (v == 0) {
        fn_8045BE3C(lbl_80493350, 0x57, lbl_80493350 + 0x37);
    }
    fn_803C254C(v, *(unsigned int*)(self + 4), (*(unsigned int*)(self + 0x18) >> 13) & 3, *(unsigned short*)(self + 0x16));
}
