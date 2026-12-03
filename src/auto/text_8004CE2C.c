// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on

typedef struct {
    char pad[0x24c];
} Local4CE2C;

extern void fn_8004B3B8(void *p);
extern void fn_800E118C(void *p);
extern void fn_8023CD90(void *p);
extern void fn_80228ABC(void *p);
extern void fn_80051518(void *p, int x);
extern void dtor_8004B13C(void *p, int x);
extern void *memcpy(void *dst, const void *src, unsigned long n);

void fn_8004CE2C(char *self)
{
    Local4CE2C local;

    fn_8004B3B8(self + 0x264);
    *(char **)(self + 0x28c) = self + 0x18;
    fn_800E118C(&local);
    memcpy(self + 0x18, &local, 0x24c);
    (*(void (**)(void *))(*(char **)(self + 0x18) + 0xc))(self + 0x18);
    *(unsigned int *)(self + 0x348) &= ~0x100000;
    fn_8023CD90(self + 0x3fc);
    *(int *)(self + 0x3b0) = 0;
    *(int *)(self + 0x370) = 0;
    fn_80228ABC(self + 0x3c4);
    fn_80051518(self, 0);
    *(int *)(self + 0x4c4) = 0;
    *(short *)(self + 0x3f4) = 0;
    *(int *)(self + 0x3f8) = 0;
    dtor_8004B13C(&local, -1);
}
