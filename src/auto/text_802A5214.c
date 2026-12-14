// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern void dtor_8004B6C8(void *p, short flag);

#pragma cplusplus on
struct Buf802A5214 {
    char pad0[0x10];
    char data[0x28];
    ~Buf802A5214() { dtor_8004B6C8(data, 0); }
};
#pragma cplusplus reset

extern char *fn_80059AB4(void);
extern void *fn_8008FEC8(void *list, int id);
extern void fn_802A51CC(void *p);
extern void fn_802A53DC(void *p);
extern void *fn_800733DC(int size, void *list);
extern void fn_8007347C(void *p, void *list);
extern void fn_803C7660(int a, int b, int c);
extern void *memcpy(void *dst, const void *src, unsigned long n);
extern int fn_8008FBA8(void *a, void *b);
extern void dtor_8004B6C8(void *p, short flag);
#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void fn_802A5214(void)
{
    char buf[0x30];
    char *list;
    char *desc;
    char *p;

    if (fn_8008FEC8(fn_80059AB4() + 0x1614, 3) != 0)
        return;
    fn_802A51CC(buf + 0x10);
    fn_802A51CC(&buf[0x10]);
    fn_802A53DC(&buf[0x10]);
    list = fn_80059AB4() + 0x1614;
    if (*(volatile unsigned char *)(list + 0x34) != 0) {
        desc = list + 0x10;
        p = (char *)fn_800733DC(0x28, desc);
        if (p != 0) {
            fn_802A51CC(&buf[0x10]);
        }
        fn_8007347C(p, desc);
        fn_803C7660(0, 0, 0);
        if (p != 0) {
            memcpy(p, &buf[0x10], 0x28);
            fn_8008FBA8(list, p);
        }
    }
    dtor_8004B6C8(&buf[0x10], 0);
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset
