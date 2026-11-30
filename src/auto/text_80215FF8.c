// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Obj80215FF8 {
    char pad0[0x18];
    int f18;
    char pad1[0x126c - 0x1c];
    int f126c;
    char f1270[0xa];
} Obj80215FF8;

extern void fn_8029EE30(void *);
extern void fn_80272558(void *, int, int);
extern void fn_80216FB8(void *, void *);
extern void fn_80216058(void *, void *);
int fn_80215FF8(char *self)
{
    char *p;

    fn_8029EE30(self);
    fn_80272558(self + 0x18, 1, 0);
    p = self;
    *(int *)(self + 0x126c) = 0;
    fn_80216FB8(p, self + 0x1270);
    fn_80216058(self + 0x127a, self + 0x1270);
    return 1;
}

