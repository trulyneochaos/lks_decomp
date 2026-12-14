// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_800DAFE4(void *);
void *fn_80059AB4(void);
void *fn_800733DC(int, void *);
void fn_8007347C(void *, void *);
void fn_8008FBA8(void *, void *);
void dtor_800DB118(void *, int);
void fn_803C7660(void *, void *, void *);
char *strcpy(char *, const char *);
void *memcpy(void *, const void *, unsigned long);
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern "C" void fn_800DB03C(char *src)
{
    char buf[0x70];
    char name[0x50];
    char *base;
    char *obj;
    char *arg;

    fn_800DAFE4(buf);
    if (src != 0) {
        strcpy(name, src);
    }
    base = (char *)fn_80059AB4() + 0x164c;
    if (base[0x34] != 0) {
        arg = base + 0x10;
        obj = (char *)fn_800733DC(0x70, arg);
        if (obj != 0) {
            try {
                fn_800DAFE4(obj);
            } catch (...) {
            }
        }
        if (obj == 0) {
            fn_8007347C(obj, arg);
        }
        fn_803C7660(0, 0, 0);
        if (obj != 0) {
            memcpy(obj, buf, 0x70);
            fn_8008FBA8(base, obj);
        }
    }
    dtor_800DB118(buf, -1);
}
#pragma cplusplus reset
