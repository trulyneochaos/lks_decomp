// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern void *fn_80059AB4(void);
extern int fn_8008FEC8(int, int);
extern int fn_800733DC(int, void *);
extern int fn_8008FBA8(int, void *);
extern void fn_8007347C(int, void *);
extern void fn_803C7660(int, int, int);
extern void *memcpy(void *, const void *, unsigned long);
extern void dtor_8004B6C8(void *, int);
extern void fn_800D42A4(void *);
extern void fn_800D4464(void *, short, int, int, short);
typedef struct {
    char pad[0x10];
    unsigned char flag;
    char sub[0x24];
} L800D4314;

#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_800D4314(short a, int b, int c, short d)
{
    L800D4314 *self;
    char obj[0x38];
    void *dest;

    self = (L800D4314 *)((char *)fn_80059AB4() + 0x1614);
    if (fn_8008FEC8((int)self, 0x86) == 0) {
        fn_800D42A4(obj);
        fn_800D4464(obj, a, b, c, d);
        if (self->sub[0x10] != 0) {
            dest = (void *)fn_800733DC(0x38, self->sub);
            if (dest != 0) {
                fn_800D42A4(obj);
            } else {
                fn_8007347C(0, 0);
            }
            fn_803C7660(0, 0, 0);
            if (dest != 0) {
                memcpy(dest, obj, 0x38);
                fn_8008FBA8((int)self, dest);
            }
        }
        dtor_8004B6C8(obj, 0);
    }
}
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset
