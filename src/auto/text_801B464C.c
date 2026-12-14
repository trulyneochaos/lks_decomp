// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct PMF_801B464C { int unk0; short delta; short idx; } PMF_801B464C;
typedef struct Buf_801B464C { PMF_801B464C pmf[0x18]; } Buf_801B464C;
typedef struct Obj_801B464C { char pad[0xc4]; int idx; } Obj_801B464C;

extern unsigned short lbl_80557568;
extern char lbl_80471460[];
extern void *fn_80056288(unsigned short *);
extern void fn_8008DE3C(void);
extern void __ptmf_scall(void *, int, void *);
void fn_801B464C(char *self, int arg)
{
    void *p = fn_80056288(&lbl_80557568);
    PMF_801B464C *pmf;

    if (arg != 0 && p != 0) {
        int i;
        PMF_801B464C *dst = (PMF_801B464C *)(void *)(self + 0x8);
        PMF_801B464C *src = (PMF_801B464C *)(void *)lbl_80471460;
        for (i = 0; i < 0x18; i++)
            dst[i] = src[i];
        pmf = (PMF_801B464C *)(self + 0x8 + *(int *)(self + 0xc4) * 0xc);
        __ptmf_scall(self, arg, pmf);
        fn_8008DE3C();
    }
}
