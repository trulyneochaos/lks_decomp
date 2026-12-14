// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on

class Unk8007347C {
public:
    unsigned char type;
    char pad[0x1f];
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void *arg);
};

char *fn_800733DC(int, void *);
char *fn_800BF500(char *);
void fn_8007347C(void *, void *);
void fn_803C7660(int, int, int);
void *memcpy(void *, const void *, unsigned long);
int fn_8008FBA8(void *, void *);
#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" int fn_800BAC14(char *self, void *src)
{
    char *dest;
    char *heap;

    if (src == 0)
        return 0;
    if (*(unsigned char *)(self + 0x34) == 0)
        return 0;
    heap = self + 0x10;
    dest = fn_800733DC(0x6c, heap);
    if (dest != 0) {
        try {
            fn_800BF500(dest);
        } catch (...) {
        }
        fn_8007347C(dest, heap);
        fn_803C7660(0, 0, 0);
    }
    if (dest == 0)
        return 0;
    memcpy(dest, src, 0x6c);
    return fn_8008FBA8(self, dest);
}
