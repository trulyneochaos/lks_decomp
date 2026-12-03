// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
extern "C" void *fn_800733DC(unsigned long, void *);
extern "C" void *fn_8008A318(void *);
extern "C" void fn_8007347C(void *, void *);
extern "C" __declspec(noreturn) void fn_803C7660(int, int, int);
extern "C" unsigned short *fn_800721C0(void *);
extern "C" void fn_8008A6D8(void *, void *, unsigned short, unsigned short);
extern char lbl_804D846C[];
extern char *lbl_80557620;
extern "C" char *fn_8008A604(void *arg)
{
    char *p = (char *)fn_800733DC(0x1c0, arg);
    unsigned short *info;
    if (p != 0) {
        try {
            fn_8008A318(p + 0x80);
            p[0] = 0;
            p[1] = 0;
        } catch (...) {
            fn_8007347C(p, arg);
            fn_803C7660(0, 0, 0);
        }
    }
    lbl_80557620 = p;
    info = fn_800721C0(lbl_804D846C);
    fn_8008A6D8(lbl_80557620, arg, info[2], info[3]);
    return lbl_80557620;
}
#pragma cplusplus reset
