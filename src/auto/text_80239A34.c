// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    char pad0[0xd];
    unsigned char f0d;
    char pad1[0x2];
    char a10[0x4ac4];
    char a4ad4[0x18];
    char a4aec[0x158];
    unsigned char f4c44;
} S80239A34;
extern int fn_803A1F28(void *);
extern int fn_803A2B6C(void *);
extern void fn_803A02D0(void *);
extern void fn_803A03AC(void *);

void fn_80239A34(char *self)
{
    if (fn_803A1F28(self + 0x10) != 0) {
        *(unsigned char *)(self + 0x4c44) = 1;
        fn_803A02D0(self + 0x4ad4);
        *(unsigned char *)(self + 0x4c44) = 0;
        while (fn_803A2B6C(self + 0x10) > 0) {
        }
        fn_803A03AC(self + 0x4ad4);
    }
    fn_803A02D0(self + 0x4aec);
    *(unsigned char *)(self + 0xd) = 0;
    fn_803A03AC(self + 0x4aec);
}
