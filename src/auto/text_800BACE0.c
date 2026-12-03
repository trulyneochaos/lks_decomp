// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8049AC30[];
extern void fn_80090740(void *);
extern void fn_802A1A3C(void *);
typedef struct {
    char pad0[0x1c];
    int f1c;
    int f20;
    char f24;
    char f25;
    char f26;
    char f27;
    char f28;
    int f2c;
    int f30;
} Obj;

#pragma global_optimizer off
char *fn_800BACE0(char *self)
{
    fn_80090740(self);
    *(void **)self = lbl_8049AC30;
    fn_802A1A3C(self + 0x34);
    *(short *)(self + 0x22) = 0;
    *(int *)(self + 0x20) = 0;
    self[0x24] = 0;
    *(int *)(self + 0x1c) = 0;
    self[0x25] = 0;
    self[0x26] = 0;
    self[0x27] = 0;
    self[0x28] = 0;
    *(int *)(self + 0x2c) = 0;
    *(int *)(self + 0x30) = 0;
    return self;
}
#pragma global_optimizer reset
typedef struct { int a; short b; } ZeroPair;

static const ZeroPair sZeroPair = { 0, 0 };
