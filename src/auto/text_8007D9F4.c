// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct CmdFuncInfo
{
    int count;
    int *entries;
} CmdFuncInfo;

extern char lbl_8045FDD0[];
extern char lbl_805575FE;
extern int lbl_804980DC[];
extern int lbl_804980B0[];
extern int lbl_804D8FFC[];
extern int lbl_804D8EE0[];
extern int fn_80052F0C(int *p, int a, int b);
extern int fn_80052AA4(void *);
extern void fn_8007C9BC(void *, int);
extern void fn_8007D7C8(CmdFuncInfo *info);
extern void fn_800780D4(CmdFuncInfo *info, void *list);
extern int fn_800781B4(CmdFuncInfo *info, void *data, int size);
extern int fn_8007BBC8(void *);
extern int fn_80332888(void *);
extern int fn_803327B0(void *, void *);
extern int fn_8007CB48(void);
extern int fn_8007CBE4(void);
extern int fn_8007CC84(void);
extern int fn_8007CE1C(void);
extern int fn_8007CF98(void);
extern int fn_8007D114(void);
extern int fn_8007D290(void);
extern int fn_8007D508(void);
extern int fn_8007D548(void);
extern int fn_8007D588(void);
#pragma use_lmw_stmw on
#pragma optimize_for_size on

int fn_8007D9F4(int a, char *b, int c)
{
    CmdFuncInfo info;
    int buf;
    int tmp;
    int i;

    if (fn_8007BBC8(b) == 0) {
        if (c == 0)
            return 0;
        fn_8007C9BC(&tmp, *(int *)(b + 4));
        fn_80332888(&tmp);
        buf = tmp;
        i = fn_803327B0(&tmp, &buf);
        lbl_804D8EE0[0] = 0;
        *(int *)((char *)lbl_804D8EE0 + 4) = 0;
        *(int *)((char *)lbl_804D8EE0 + 8) = 0;
        *(int *)((char *)lbl_804D8EE0 + 0xc) = 0;
        *(short *)((char *)lbl_804D8EE0 + 0x10) = 0;
        *(int *)((char *)lbl_804D8EE0 + 4) = a;
        *(int *)((char *)lbl_804D8EE0 + 8) = *(int *)(b + 0xc);
        *(int *)((char *)lbl_804D8EE0 + 0xc) = (int)&tmp;
        while (c != 0) {
            c = fn_80052AA4((void *)c);
            if (lbl_804980DC[c] == 0)
                return 0;
            ((void (*)(int, int))lbl_804980DC[c])(c + 8, lbl_804980B0[c]);
            c = c + lbl_804980B0[c];
        }
        return 0;
    }
    if (lbl_805575FE == 0) {
        fn_80052F0C(lbl_804D8FFC + 0, (int)(lbl_8045FDD0 + 0x92), (int)fn_8007CB48);
        fn_80052F0C(lbl_804D8FFC + 3, (int)(lbl_8045FDD0 + 0x96), (int)fn_8007CBE4);
        fn_80052F0C(lbl_804D8FFC + 6, (int)(lbl_8045FDD0 + 0x9c), (int)fn_8007CC84);
        fn_80052F0C(lbl_804D8FFC + 9, (int)(lbl_8045FDD0 + 0xa4), (int)fn_8007CE1C);
        fn_80052F0C(lbl_804D8FFC + 12, (int)(lbl_8045FDD0 + 0xaf), (int)fn_8007CF98);
        fn_80052F0C(lbl_804D8FFC + 15, (int)(lbl_8045FDD0 + 0xba), (int)fn_8007D114);
        fn_80052F0C(lbl_804D8FFC + 18, (int)(lbl_8045FDD0 + 0xc5), (int)fn_8007D290);
        fn_80052F0C(lbl_804D8FFC + 21, (int)(lbl_8045FDD0 + 0xc9), (int)fn_8007D508);
        fn_80052F0C(lbl_804D8FFC + 24, (int)(lbl_8045FDD0 + 0xd4), (int)fn_8007D548);
        fn_80052F0C(lbl_804D8FFC + 27, (int)(lbl_8045FDD0 + 0xdb), (int)fn_8007D588);
        fn_80052F0C(lbl_804D8FFC + 30, 0, 0);
        lbl_805575FE = 1;
    }
    fn_8007D7C8(&info);
    fn_800780D4(&info, lbl_804D8FFC);
    fn_800781B4(&info, *(void **)(b + 0x10), *(int *)(b + 0x14));
    return (int)&info;
}
