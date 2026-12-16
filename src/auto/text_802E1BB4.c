// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804867A0[];
extern float lbl_8055DF90;
void *fn_80166CB8(void *, int);
char *fn_8018FCD0(void);
int fn_80190480(void *);
char *fn_80169180(void);
void fn_8016BD04(char *);
void *fn_8019BAA0(void);
int fn_8019E0D0(void *);
void *fn_8005FE94(int);
int fn_80181F60(char *, int);
int fn_802B8238(int);
int fn_802B8358(int);
void fn_80164D88(int, int, char *, float, int);
void fn_802E1BB4(char *self)
{
    char *p;
    char *obj;

    if (*(unsigned char *)(self + 8) == 0) {
        obj = fn_80166CB8(*(void **)(self + 4), 0);
        if (obj != 0) {
            *(int *)(self + 0xc) = (int)obj;
            *(unsigned char *)(self + 8) = 1;
            p = *(char **)(((char *)obj) + 0x10);
            obj = *(char **)(p + 0x10);
            *(int *)(self + 0x10) = (*(int (*)(void *, char *, int))(*(int *)obj + 0x3c))(obj, &lbl_804867A0[0], 1);
            *(int *)(self + 0x14) = (*(int (*)(void *, char *, int))(*(int *)obj + 0x3c))(obj, &lbl_804867A0[6], 1);
            *(int *)(self + 0x18) = (*(int (*)(void *, char *, int))(*(int *)obj + 0x3c))(obj, &lbl_804867A0[0x16], 1);
            *(int *)(self + 0x1c) = (*(int (*)(void *, char *, int))(*(int *)obj + 0x3c))(obj, &lbl_804867A0[0x21], 1);
            *(int *)(self + 0x20) = (*(int (*)(void *, char *, int))(*(int *)obj + 0x3c))(obj, &lbl_804867A0[0x2e], 1);
            *(int *)(self + 0x24) = (*(int (*)(void *, char *, int))(*(int *)obj + 0x3c))(obj, &lbl_804867A0[0x3a], 1);
        }
    }
    if (*(unsigned char *)(self + 8) != 0) {
        fn_8018FCD0();
        if (fn_80190480(0) != 0) {
            if (*(int *)(self + 0xc) != 0) {
                p = *(char **)(self + 0x10);
                *(int *)(self + 0x28) = 0;
                *(int *)(self + 0x38) = 0;
                *(unsigned char *)(p + 0xbb) &= ~1;
            }
        } else {
            p = fn_80169180();
            if (*(unsigned char *)(p + 0xbc) == 3 && *(unsigned char *)(p + 0x13c) == 3 &&
                *(int *)(self + 0x40) == 0) {
                fn_8019BAA0();
                if (fn_8019E0D0(0) == 0 &&
                    fn_80181F60((char *)fn_8005FE94(0) + 0x32030, 0x13) == 0) {
                    if (*(int *)(self + 0x28) == 0) {
                        if (fn_802B8238(0) == 0 && fn_802B8358(0) == 0) {
                            if (++*(unsigned int *)(self + 0x3c) > 0xd2) {
                                fn_8016BD04(fn_80169180() + 0xe0);
                            }
                        }
                    }
                    if (*(int *)(self + 0xc) != 0) {
                        if (*(int *)(self + 0x28) == 0) {
                            *(int *)(self + 0x28) = 1;
                            fn_80164D88(*(int *)(self + 0xc), 0, &lbl_804867A0[6], lbl_8055DF90, 1);
                            *(unsigned char *)(*(char **)(self + 0x10) + 0xbb) = (*(unsigned char *)(*(char **)(self + 0x10) + 0x12) & 0); /*placeholder*/
                        } else if (*(unsigned int *)(self + 0x28) == 2) {
                            *(int *)(self + 0x28) = 1;
                            fn_80164D88(*(int *)(self + 0xc), 0, &lbl_804867A0[6], lbl_8055DF90, 1);
                            *(unsigned char *)(*(char **)(self + 0x10) + 0xbb) |= 1;
                        }
                    }
                    if (*(int *)(self + 0x28) == 1 || *(unsigned int *)(self + 0x28) == 3) {
                        if (fn_802B8238(0) != 0 && *(int *)(self + 0xc) != 0) {
                            if (*(unsigned int *)(self + 0x28) == 1) {
                                *(int *)(self + 0x28) = 2;
                                fn_80164D88(*(int *)(self + 0xc), 0, &lbl_804867A0[6], lbl_8055DF90, 1);
                                *(unsigned char *)(*(char **)(self + 0x10) + 0xbb) = (*(unsigned char *)(*(char **)(self + 0x10) + 0xbb) & 0xfe) | 1;
                            } else if (*(unsigned int *)(self + 0x28) == 3) {
                                *(int *)(self + 0x28) = 2;
                                fn_80164D88(*(int *)(self + 0xc), 0, &lbl_804867A0[6], lbl_8055DF90, 1);
                                *(unsigned char *)(*(char **)(self + 0x10) + 0xbb) = (*(unsigned char *)(*(char **)(self + 0x10) + 0xbb) & 0xfe) | 1;
                            }
                        }
                    }
                }
            }
            if (*(int *)(self + 0x38) > 0 && *(unsigned int *)(self + 0x28) != 1) {
                *(int *)(self + 0x38) = *(int *)(self + 0x38) - 1;
            }
        }
    }
}
