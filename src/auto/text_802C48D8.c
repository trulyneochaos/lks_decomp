// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_802C3E4C(void *, float);
extern int fn_802B67F0(void *);
extern int fn_801B6EC4(void *, unsigned char);
extern void fn_801581C4(void);
extern void fn_8027B34C(void *, int);
extern int fn_802C44C4(char *);
extern const float lbl_8055DA10;
extern const float lbl_8055DA28;
int fn_802C48D8(char *self)
{
    int r = 2;
    int ret;

    if (*(unsigned char *)(self + 0x30) != 0) {
        fn_802C3E4C(self + 0x4c, lbl_8055DA28);
        *(int *)(self + 0x48) = 2;
        return 1;
    }
    ret = *(int *)(self + 0x48);
    if (ret == 0) {
        if (!fn_801B6EC4(self + 0x4c, (unsigned char)fn_802B67F0(self + 0x20))) {
            r = 1;
        } else {
            float v[3];
            v[0] = 0.01f * *(int *)(self + 0x3c);
            v[1] = 0.01f * *(int *)(self + 0x40);
            v[2] = 0.01f * *(int *)(self + 0x44);
            (*(void (**)(char *, float *))(*(int *)(self + 0x4c) + 0x18))(self + 0x4c, v);
            (*(void (**)(char *, char *, int))(*(int *)(self + 0x4c) + 0xc))(self + 0x4c, self + 0x20, 1);
            if (self + 0xd8 != 0) {
                fn_801581C4();
                if (*(int *)(self + 0xd8) != 0) {
                    fn_8027B34C(*(void **)(self + 0xd8), 0);
                    *(int *)(self + 0x48) = 1;
                } else {
                    *(int *)(self + 0x48) = 2;
                }
            }
        }
    } else if (ret == 1) {
        if (!fn_802C44C4(self + 0x4c)) {
            fn_802C3E4C(self + 0x4c, lbl_8055DA28);
            *(int *)(self + 0x48) = 2;
            r = 1;
        }
    }
    return r;
}
