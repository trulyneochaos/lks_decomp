// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8027265C(void *, unsigned int *, unsigned int *);
extern void fn_803BA0F8(void *);
extern void fn_802726B0(void *, unsigned int, unsigned int);
void fn_8027F650(char *self)
{
    unsigned int a;
    unsigned int b;

    if (*(unsigned char *)(self + 0xc) != 0) {
        *(unsigned char *)(self + 0xc) = 0;
        fn_8027265C(self + 0x10, &a, &b);
        fn_803BA0F8(self + 0x2c);
        fn_802726B0(self + 0x10, a, b);
    }
}
