// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_8019BAA0(void);
extern int fn_80166CB8(void *, void *);
extern void fn_801669A8(void *, void *, int);
extern void *fn_80059AB4(void);
extern void fn_8005EF7C(void *);
extern int fn_8029EF28(void *);
extern void fn_8019DAB4(void *, int);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_802ECB50(unsigned char *self)
{
    void *manager = fn_8019BAA0();
    if (manager != 0) {
        if (fn_80166CB8(*(void **)(self + 0x78), *(void **)(self + 0x80)) != 0) {
            fn_801669A8(*(void **)(self + 0x78), *(void **)(self + 0x80), 0);
        }
        if (self[0x8c] != 0) {
            fn_8005EF7C(fn_80059AB4());
        }
        fn_8019DAB4(manager, fn_8029EF28(self));
    }
}
