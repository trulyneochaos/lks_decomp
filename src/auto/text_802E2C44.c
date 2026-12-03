// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804867A0[];
void *fn_80169180(void);
void fn_8016BD04(char *);
void fn_80164D88(int, int, char *, float, int);
void fn_802E2C44(char *self, int arg, float f)
{
    char *p;
    p = fn_80169180();
    fn_8016BD04(p + 0xe0);
    if (*(int *)(self + 0xc) != 0) {
        if (*(int *)(self + 0x28) == 0 || *(unsigned int *)(self + 0x28) == 2) {
            *(int *)(self + 0x28) = 1;
            fn_80164D88(*(int *)(self + 0xc), 0, &lbl_804867A0[6], f, 1);
            p = *(char **)(self + 0x10);
            *(unsigned char *)(p + 0xbb) = (*(unsigned char *)(p + 0xbb) & 0xfe) | 1;
        }
    }
    *(int *)(self + 0x40) = arg;
    *(float *)(self + 0x44) = f;
}
