// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on

extern int fn_8007A584(void *);
extern void *fn_803C5660(void *, int, const char *, const char *, int);
extern int fn_8007C0BC(void *);
extern int fn_80154884(char *, int, int);
extern int fn_8007A584(void *);
extern void *fn_803C5660(void *, int, const char *, const char *, int);
extern int fn_8007C0BC(void *);
extern int fn_80154884(char *, int, int);
extern void *lbl_805556B0;
extern void *lbl_80555078;
extern char lbl_80464B4C[];
void *fn_800E2810(char *self, int arg);
int fn_800E28C4(char *self, int arg, char *arg2)
{
    char *o;

    if (*(short *)(self + 0x1a0) != -1)
        return 0;
    if (arg < 0 || arg > 2)
        return 0;
    if (*(char **)(self + 0x17c) == 0)
        goto after1;
    {
        unsigned int i, offset;
        for (i = 0, offset = 0; i < (unsigned int)fn_8007A584(self); offset += 0x14, i++) {
            char *c = (char *)fn_803C5660(*(void **)(*(char **)(self + 0x17c) + offset), 0, lbl_805556B0, lbl_80555078, 0);
            if (c != 0 && *(short *)(c + 0x1a0) == arg)
                goto fail1;
        }
    }
    goto after1;
fail1:
    return 0;
after1:
    if (arg2 == 0)
        return 0;
    if (fn_8007C0BC(arg2) == 0)
        return 0;
    switch (arg) {
    case 0:
        (*(void (**)(char *, char *, const char *))(*(char **)self + 0x68))(self, arg2, lbl_80464B4C + 0x5b);
        fn_80154884(arg2 + 0x1bc, *(int *)(arg2 + 0x1bc), (int)(lbl_80464B4C + 0x66));
        *(char **)(arg2 + 0x204) = arg2;
        fn_80154884(arg2 + 0x1e0, *(int *)(arg2 + 0x1e0), (int)(lbl_80464B4C + 0x6c));
        *(char **)(arg2 + 0x208) = arg2;
        break;
    case 1:
        o = (char *)fn_800E2810(self, 0);
        if (o == 0)
            return 0;
        (*(void (**)(char *, char *, const char *))(*(char **)o + 0x68))(o, arg2, lbl_80464B4C + 0x6f);
        break;
    default:
        (*(void (**)(char *, char *, const char *))(*(char **)self + 0x68))(self, arg2, lbl_80464B4C + 0x76);
        break;
    }
    *(short *)(arg2 + 0x1a0) = arg;
    return 1;
}
