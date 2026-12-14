// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Obj Obj;
typedef void (*DestroyFn)(Obj *, void *);
struct Obj {
    char pad0[0x80];
    char inner[0x578];
    void *unk5f8;
    char pad5fc[0x64];
    void *unk660;
    void *unk664;
    void *unk668;
    void *unk670;
    char pad674[0x2c];
    char *vt;
};

extern void fn_800A1F10(void *);
extern void fn_8019BE0C(void *);
extern void fn_80072A80(void *);
extern void *fn_80059AB4(void);
extern void fn_8005DFEC(void *, char *);
extern char lbl_80486B71[];
void fn_802E69C4(char *self)
{
    if (*(int *)(self + 0x670) != 0) {
        fn_800A1F10(*(void **)(self + 0x670));
        fn_8019BE0C(*(void **)(self + 0x670));
        *(int *)(self + 0x670) = 0;
    }
    if (*(int *)(self + 0x668) != 0) {
        (*(void (**)(void *, void *))(*(char **)(self + 0xa0) + 0x14))(self + 0x80, *(void **)(self + 0x668));
        *(int *)(self + 0x668) = 0;
    }
    if (*(int *)(self + 0x664) != 0) {
        (*(void (**)(void *, void *))(*(char **)(self + 0xa0) + 0x14))(self + 0x80, *(void **)(self + 0x664));
        *(int *)(self + 0x664) = 0;
    }
    if (*(int *)(self + 0x5f8) != 0) {
        (*(void (**)(void *, void *))(*(char **)(self + 0xa0) + 0x14))(self + 0x80, *(void **)(self + 0x5f8));
        *(int *)(self + 0x5f8) = 0;
    }
    if (*(int *)(self + 0x660) != 0) {
        (*(void (**)(void *, void *))(*(char **)(self + 0xa0) + 0x14))(self + 0x80, *(void **)(self + 0x660));
        *(int *)(self + 0x660) = 0;
    }
    fn_80072A80(self + 0x620);
    fn_80072A80(self + 0x5fc);
    fn_80072A80(self + 0x80);
    fn_8005DFEC(fn_80059AB4(), lbl_80486B71);
}
