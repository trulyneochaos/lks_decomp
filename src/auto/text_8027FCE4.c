// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8027265C(void *, unsigned int *, unsigned int *);
extern void fn_802726B0(void *, unsigned int, unsigned int);
extern void fn_803B8F48(void *);

#pragma optimize_for_size on

void fn_8027FCE4(char *self)
{
    unsigned int v[2];

    if (*(unsigned char *)(self + 0xc) != 0) {
        *(unsigned char *)(self + 0xc) = 0;
        fn_8027265C(self + 0x10, &v[1], &v[0]);
        fn_803B8F48(self + 0x44);
        fn_802726B0(self + 0x10, v[1], v[0]);
    }
}
