// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_8055E314;
extern int fn_80081F30(void *);
extern void fn_80081F44(void *, int);
void fn_802F2A10(char *p)
{
    *(int *)(p + 0x98) = 0;
    *(unsigned char *)(p + 0x100) = 0;
    *(float *)(p + 0x104) = lbl_8055E314;
    *(int *)(p + 0x64) = 0;
    *(int *)(p + 0x68) = 0;
    *(int *)(p + 0x70) = 0;
    *(unsigned char *)(p + 0x95) = 0;
    if (fn_80081F30(p + 8) != 0) {
        fn_80081F44(p + 8, 0);
    }
    *(unsigned char *)(p + 0x111) = 0;
    *(unsigned char *)(p + 0x112) = 0;
    *(unsigned char *)(p + 0x113) = 0;
}
