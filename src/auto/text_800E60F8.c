// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804D8578[];
extern char lbl_80464BDC[];
int fn_80079CF8(void *, int, int);
int fn_800683D8(void);
unsigned long fn_8015FEE0(void);
int fn_80160930(const unsigned char *);
void fn_80161AB8(void *);
void fn_80160164(void *);
int fn_800651A8(void);
void fn_802B6570(char *);
int fn_800E60F8(void)
{
    void *p;
    int flag;

    fn_800651A8();
    flag = fn_800683D8();
    if (flag != 0)
        goto end;
    if (fn_80079CF8(lbl_804D8578, 0, 8) != 0) {
        p = (void *)fn_8015FEE0();
        if (fn_80160930(p) == 0) {
            fn_80161AB8(p);
            fn_802B6570(lbl_80464BDC + 0xb3);
        } else {
            fn_80160164(p);
            fn_802B6570(lbl_80464BDC + 0x9f);
        }
    }
end:
    return 0;
}
