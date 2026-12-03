// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
extern "C" void fn_800DCE1C(char *);
extern "C" void fn_800DCFDC(char *, short, const char *, int, int, unsigned char);
extern "C" void *fn_80059AB4(void);
extern "C" void *fn_800733DC(int, void *);
extern "C" void fn_8007347C(void *, void *);
extern "C" __declspec(noreturn) void fn_803C7660(int, int, int);
extern "C" void *memcpy(void *, const void *, unsigned int);
extern "C" void fn_8008FBA8(void *, void *);
extern "C" void *dtor_800DCF7C(void *, int);
extern "C" void fn_800DCE88(short id, const char *name, int a, int b, unsigned char flags)
{
    char buf[0x50];
    char *mgr;
    char *dest;

    fn_800DCE1C(buf);
    fn_800DCFDC(buf, id, name, a, b, (unsigned char)flags);
    mgr = (char *)fn_80059AB4();
    if (mgr[0x1680] != 0) {
        try {
            dest = (char *)fn_800733DC(0x50, mgr + 0x165c);
        } catch (...) {
            fn_8007347C(dest, mgr + 0x165c);
            fn_803C7660(0, 0, 0);
        }
        if (dest != 0) {
            memcpy(dest, buf, 0x50);
            fn_8008FBA8(mgr + 0x164c, dest);
        }
    }
    dtor_800DCF7C(buf, -1);
}
#pragma cplusplus reset
