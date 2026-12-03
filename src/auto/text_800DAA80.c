// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on

extern "C" {
void fn_800DAA34(void *p);
void fn_800DABB4(void *p);
char *fn_80059AB4(void);
char *fn_800733DC(int size, void *obj);
void fn_8007347C(void *arg, void *obj);
void fn_803C7660(void);
void *memcpy(void *dst, const void *src, unsigned long n);
void fn_8008FBA8(void *a, void *b);
void *dtor_800DAB4C(void *p, int deleting);
}

#pragma cplusplus on
extern void fn_800DAA34(void *p);
extern void fn_800DABB4(void *p);
extern char *fn_80059AB4(void);
extern char *fn_800733DC(int size, void *obj);
extern void fn_8007347C(void *arg, void *obj);
extern void fn_803C7660(void);
extern void *memcpy(void *dst, const void *src, unsigned long n);
extern void fn_8008FBA8(void *a, void *b);
extern void *dtor_800DAB4C(void *p, int deleting);
extern "C" void fn_800DAA80(void)
{
    char buf[0xb0];
    char *g;
    char *obj;
    char *p;

    fn_800DAA34(buf);
    fn_800DABB4(buf);
    g = fn_80059AB4();
    obj = g + 0x164c;
    if (g[0x1680] != 0) {
        p = fn_800733DC(0xb0, obj + 0x10);
        if (p != 0) {
            try {
                fn_800DAA34(buf);
            } catch (...) {
            }
        }
        fn_8007347C(p, obj + 0x10);
        if (p == 0) return;
        memcpy(p, buf, 0xb0);
        fn_8008FBA8(obj, p);
    }
    dtor_800DAB4C(buf, -1);
}
