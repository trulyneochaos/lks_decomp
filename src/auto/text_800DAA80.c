// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on

class Unk800DAA80 {
public:
    char pad[0x20];
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void *arg);
};

extern "C" {
void fn_800DAA34(void *p);
void fn_800DABB4(void *p);
char *fn_80059AB4(void);
char *fn_800733DC(int size, void *obj);
void fn_8007347C(void *arg, Unk800DAA80 *obj);
void fn_803C7660(unsigned long a, unsigned long b, int c);
void *memcpy(void *dst, const void *src, unsigned long n);
void fn_8008FBA8(void *a, void *b);
void *dtor_800DAB4C(void *p, short deleting);
}

#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma global_optimizer off
extern "C" void fn_800DAA80(void)
{
    char buf[0xb0];
    char *g;
    char *obj;
    Unk800DAA80 *arg;
    char *p;

    fn_800DAA34(buf);
    fn_800DABB4(buf);
    g = fn_80059AB4();
    obj = g + 0x164c;
    if (*(unsigned char *)(g + 0x1680) != 0) {
        arg = (Unk800DAA80 *)(obj + 0x10);
        p = fn_800733DC(0xb0, arg);
        if (p != 0) {
            try {
                fn_800DAA34(buf);
            } catch (...) {
            }
        }
        fn_8007347C(p, arg);
        fn_803C7660(0, 0, 0);
        if (p == 0) goto done;
        memcpy(p, buf, 0xb0);
        fn_8008FBA8(obj, p);
    }
done:
    dtor_800DAB4C(buf, (short)-1);
}
