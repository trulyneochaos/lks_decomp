// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804D8578[];
extern char lbl_80464BDC[];
int fn_80079CF8(void *, int, int);
int fn_8005FE94(int);
int fn_80181F60(int, int);
int fn_800683D8(void);
int fn_800B6394(void);
int fn_801B6330(void);
int fn_802B6570(void *);
unsigned char *fn_800AEE70(void);
int fn_802322A0(void);
void fn_80232BEC(int, int, int);
void fn_800B6C44(void);
void fn_800E34C4(int);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_800E5FFC(int *self)
{
    int ready;

    if (fn_80079CF8(lbl_804D8578, 0, 0xc) == 0)
        goto fail;
    fn_800AEE70();
    ready = 1;
    if (fn_80181F60(fn_8005FE94(0) + 0x32030, 4) != 0)
        ready = 0;
    fn_800651A8();
    if (fn_800683D8() != 0)
        ready = 0;
    if (ready != 0) {
        fn_800AEE70();
        if (fn_800B6394() != 0) {
            fn_801B4544();
            if (fn_801B6330() != 0) {
                fn_802B6570(lbl_80464BDC + 0xa9);
                if (fn_800AEE70()[0x78a4] == 1)
                    fn_80232BEC(fn_802322A0(), 0x5e, -1);
                fn_800AEE70();
                fn_800B6C44();
            }
        }
    }
    fn_800E34C4(self[0] + 0x24a4);
    return 2;
fail:
    return 0;
}
