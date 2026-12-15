// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimize_for_size on
#pragma use_lmw_stmw on
extern void fn_8019BC74(void *);
extern void fn_800728C0(void *);
extern void fn_800728E4(void *, int, int, int);
extern void *memset(void *, int, unsigned long);
extern void *fn_800730CC(void *);
extern void *fn_8031F828(void *, int, int);
extern void fn_80051F18(void *);
extern void fn_801C2008(void *, void *, int);
extern void fn_8019E5D8(void *);
extern void fn_80346B74(void *, int);
extern char *fn_802CC0A0(void);
extern int fn_8019BC6C(void);
extern int fn_8019BC64(void);
extern void fn_8019B73C(void *, int, int);
extern void fn_8023213C(void *);
extern void OSReport(const char *, ...);
typedef struct VT8019 { void *pad[3]; void (*f3)(void *); void (*f4)(void *, int); } VT8019;
typedef struct Obj8019 { VT8019 *vt; } Obj8019;
extern char lbl_8046FD57[];
extern char lbl_804A49C0[];
extern int lbl_805578CC;

int fn_8019BAE0(char *self, int a, int b)
{
    int i;
    int z;
    int c;
    void **vt;
    fn_8019BC74(self + 0xba4);
    fn_800728C0(self + 0xb80);
    fn_800728E4(self + 0xb80, a, b, 2);
    memset(self + 0xbac, 0xff, 0x20);
    *(int *)(self + 0xbcc) = 9999;
    *(int *)(self + 0xbd4) = 0;
    *(void **)(self + 0xbe4) = fn_8031F828(fn_800730CC(self + 0xb80), 0, 10);
    if (*(void **)(self + 0xbe4) == 0) {
        OSReport(lbl_8046FD57 + 0x54, lbl_8046FD57, 0xb4, lbl_804A49C0);
    }
    z = 0;
    *(int *)(self + 0xbd8) = z;
    *(int *)(self + 0xbdc) = z;
    *(int *)(self + 0xbe0) = z;
    fn_80051F18(*(void **)(self + 0xbe4));
    lbl_805578CC = z;
    vt = *(void ***)(self + 0xbe8);
    ((void (*)(void *))vt[3])(self + 0xbe8);
    fn_801C2008(self + 0xbe8, self + 0x1bd8, 0x200);
    vt = *(void ***)(self + 0xbe8);
    ((void (*)(void *, int))vt[4])(self + 0xbe8, 9);
    fn_8019E5D8(self);
    for (i = 0; i < 3; i++) {
        *(int *)(self + i * 4 + 0x3844) = z;
        *(int *)(self + i * 4 + 0x3850) = z;
    }
    fn_80346B74(self + 0x1dd8, 0);
    z = 0;
    *(int *)(self + 0x385c) = z;
    fn_802CC0A0();
    c = fn_8019BC6C();
    fn_802CC0A0();
    fn_8019B73C(self, fn_8019BC64(), c);
    fn_8023213C(self + 0xb80);
    *(int *)(self + 0x3864) = z;
    *(int *)(self + 0x3860) = 9999;
    return 1;
}
