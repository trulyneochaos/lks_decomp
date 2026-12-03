// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_800F9968(void);
extern void fn_803A82A4(void *);
extern void LCDisable(void);
extern void fn_8039A6D8(void);
extern int OSDisableInterrupts(void);
extern void OSRestoreInterrupts(int);
extern void fn_803B5164(int);
extern int lbl_8055773C;
extern int lbl_8055772C;
extern unsigned char lbl_804DB440[];
void fn_800FA798(void)
{
    int en;
    if (*(int *)(lbl_804DB440 + 0xa0) != 0) {
        fn_800F9968();
        if (*(int *)(lbl_804DB440 + 0xa0) != 0 && *(char *)(lbl_804DB440 + 0xa4) == 0) {
            *(int *)(lbl_804DB440 + 0xa0) = 0;
            fn_803A82A4(lbl_804DB440);
        }
        LCDisable();
        fn_8039A6D8();
        en = OSDisableInterrupts();
        if (lbl_8055773C != 0) {
            fn_803B5164(lbl_8055773C);
        }
        OSRestoreInterrupts(en);
        lbl_8055772C = 0;
    }
}
