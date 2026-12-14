// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_800728E4(void *, void *, int, int);
extern int fn_8007342C(unsigned int, void *);
extern void *fn_800733DC(unsigned int, void *);
void fn_801C0A8C(int self, int other)
{
    int x = *(int *)(other + 0x10);
    int y = *(int *)(other + 0x14);
    int v;

    fn_800728E4((void *)(self + 0x1c), (void *)x, y, 2);
    *(int *)(self + 0x9c) = fn_8007342C(0xffffc000, (void *)(self + 0x1c));
    v = *(int *)(other + 4);
    *(void **)(self + 0x78) = fn_800733DC(0x318, (void *)(self + 0x1c));
    *(unsigned char *)(self + 0x8c) = 0;
    *(int *)(self + 0x68) = 0;
    *(int *)(self + 0x40) = 0;
    *(int *)(self + 0x94) = v;
    *(int *)(self + 0x18) = 0;
    *(unsigned char *)(self + 0x6c) = 1;
    *(int *)(self + 0x70) = 0;
    *(int *)(self + 0x74) = 0;
    *(unsigned char *)(self + 0x98) = 0;
}
int fn_801C0A8C_test_cpp;
void fn_801C0A8C_dummy(int self, int other)
{
    self = (int)(unsigned int)fn_800733DC(0, 0);
    other = (int)(unsigned int)fn_8007342C(0, 0);
}
