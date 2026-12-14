// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char* fn_80059AB4(void);
extern int fn_8008FE10(void* p, int n);
extern void* fn_800DD9B0(void* p);
extern void* fn_800733DC(int size, void* p);
extern int fn_8007347C(int cmd, void* p);
extern void fn_803C7660(int a, int b, int c);
extern void fn_8008FBA8(void* a, void* b);
extern void* dtor_800D95D4(char* p, int f);
extern char lbl_8049B0A0[];
extern void* memcpy(void*, void*, unsigned long);
void fn_800DD9EC(void)
{
    char buf[0x20c];
    int d;
    void* p;
    unsigned char* base;

    d = (int)fn_800DD9B0((void*)0);
    fn_80059AB4();
    if (fn_8008FE10(fn_80059AB4() + 0x164c, 0x2d3) != 0) {
        return;
    }
    d = (int)fn_800DD9B0((void*)0);
    base = (unsigned char*)fn_80059AB4() + 0x164c;
    if (*(base + 0x34) != 0) {
        p = fn_800733DC(0x20c, base + 0x10);
        if (p == 0) {
            d = (int)fn_800DD9B0((void*)d);
        }
    } else {
        fn_8007347C(0, base + 0x10);
        fn_803C7660(0, 0, 0);
        p = 0;
    }
    if (p != 0) {
        memcpy(p, buf, 0x20c);
        fn_8008FBA8(base, p);
    }
    dtor_800D95D4(buf, 0);
}
