// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_801BF70C(void*);
#pragma dont_inline on
void fn_801BF70C(void *p) {
}
#pragma dont_inline reset

void fn_801BF710(void* p)
{
    fn_801BF70C(((void**)p)[3]);
}

void fn_801BF718(void) {}

extern void fn_801BF718(void);
#pragma dont_inline on
void fn_801BF71C(void)
{
    extern void fn_801BF718(void);
    fn_801BF718();
}
#pragma dont_inline reset
extern void fn_802A32A8(void);
void fn_801BF720(int *obj, int v) {
    obj[1] = v;
    if (v == 0x10) {
        fn_802A32A8();
    }
}

void fn_801BF734(int* p, int v) {
    p[2] = v;
}
