// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *lbl_80557568;
extern void fn_8005631C(void *, int);
extern void fn_80056B08(void *, int);
extern void *fn_800AEE70(void);
extern void fn_800B4F74(void *, int, int);
extern void fn_800BBAB4(char *);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma global_optimizer off
void fn_800BB09C(unsigned char *p, int mode)
{
    fn_8005631C(lbl_80557568, *(int *)(p + 0x20));
    switch (mode) {
    case 0:
        if (p[0x27] != 0)
            fn_800B4F74(fn_800AEE70(), *(int *)(p + 0x20), -1);
        else
            fn_800BBAB4((char *)p);
        p[0x24] = 1;
        break;
    case 1:
        fn_80056B08(lbl_80557568, *(int *)(p + 0x20));
        fn_800B4F74(fn_800AEE70(), *(int *)(p + 0x20), -1);
        p[0x24] = 1;
        break;
    }
}
#pragma global_optimizer reset
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset
