// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

typedef char *(*VtFn10)(void *, int, int);

typedef struct {
    char pad[0x10];
    VtFn10 *fn10;
    char pad18[0xc];
    void *(*fn20)(void *, int, int);
} Vt;

extern void fn_800728C0(void *);
extern void fn_800728E4(void *, void *, int, int);
extern void fn_801073A8(void **, void *);
extern void *fn_800733DC(unsigned long, void *);
extern void fn_8007347C(void *, void *);
extern void fn_803C7660(int, int, int);
extern void *fn_800F4100(void *);
extern void fn_800F4228(void *, int);
extern void fn_800FD428(void *, void *, void *);
extern void fn_800664CC(void *, void *);
extern void fn_80066528(void *, void *);
#pragma use_lmw_stmw on
void fn_8006606C(char *self, Vt *vt, void *arg)
{
    void *obj;
    void *v;

    fn_800728C0(self + 0x17b8);
    fn_800728E4(self + 0x17b8, vt->fn20(vt, 0x90000, 0), 0x90000, 1);
    fn_800728C0(self + 0xc7c);
    fn_800728E4(self + 0xc7c, vt->fn20(vt, 0x31000, 0), 0x31000, 2);
    fn_801073A8((void **)(self + 0xc8), arg);
    obj = fn_800733DC(0x106c, arg);
    if (obj != 0) {
        fn_800F4100(obj);
    }
    fn_8007347C(obj, arg);
    fn_803C7660(0, 0, 0);
    *(void **)(self + 0x17fc) = obj;
    fn_800F4228(obj, 0);
    *(void **)(self + 0x17f8) = 0;
    *(void **)(self + 0x9c) = 0;
    *(void **)(self + 0xa0) = 0;
    fn_800728C0(self + 0xa4);
    v = vt->fn20(vt, 0x70000, 0);
    *(void **)(self + 0x9c) = v;
    *(void **)(self + 0xa0) = (void *)0x70000;
    fn_800728E4(self + 0xa4, v, 0x70000, 2);
    fn_800728C0(self + 0x78);
    v = vt->fn20(vt, 0x2e800, 0);
    fn_800728E4(self + 0x78, v, 0x2e800, 2);
    fn_800FD428(self + 4, vt, arg);
    *(u32 *)(self + 0x1808) = 0;
    fn_800664CC(self, self + 0xddc);
    fn_80066528(self, self + 0x1294);
}
