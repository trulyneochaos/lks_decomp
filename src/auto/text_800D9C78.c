// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on

class Unk800D9C78 {
public:
    char pad[0x20];
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void *arg);
};

extern "C" {
int fn_800D9DA8(void);
void fn_800D9BEC(void *p);
char *fn_80059AB4(void);
void *fn_800733DC(int size, void *obj);
void fn_8007347C(void *arg, Unk800D9C78 *obj);
void fn_803C7660(void *a, void *b, void *c);
void *memcpy(void *dst, const void *src, unsigned long n);
void fn_8008FBA8(void *a, void *b);
void *dtor_800D9D48(void *p, short deleting);
}

#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma global_optimizer off
