// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804DE700[];
extern char lbl_804DE7D8[];
extern const float lbl_8055B190;
extern const float lbl_8055B194;
void GXGetVtxDescv(void *);
void GXGetVtxAttrFmtv(int, void *);
void GXClearVtxDesc(void);
void GXSetVtxDesc(int, int);
void GXSetVtxAttrFmt(int, int, int, int, int);
void GXBegin(int, int, int);
void GXSetVtxDescv(void *);
void GXSetVtxAttrFmtv(int, void *);

void fn_8018776C(void)
{
    volatile float *position = (volatile float *)0xcc008000;
    volatile unsigned char *color = (volatile unsigned char *)0xcc008000;
    float first;

    GXGetVtxDescv(lbl_804DE700);
    GXGetVtxAttrFmtv(7, lbl_804DE7D8);
    GXClearVtxDesc();
    GXSetVtxDesc(9, 1);
    GXSetVtxDesc(0xb, 1);
    GXSetVtxAttrFmt(7, 9, 1, 4, 0);
    GXSetVtxAttrFmt(7, 0xb, 1, 5, 0);
    GXBegin(0xb0, 7, 2);
    first = *(const volatile float *)&lbl_8055B190;
    *position = first;
    *position = *(const volatile float *)&lbl_8055B190;
    *position = *(const volatile float *)&lbl_8055B190;
    *color = 0xff;
    *color = 0;
    *color = 0;
    *color = 0xff;
    *position = *(const volatile float *)&lbl_8055B194;
    *position = *(const volatile float *)&lbl_8055B190;
    *position = *(const volatile float *)&lbl_8055B190;
    *color = 0xff;
    *color = 0;
    *color = 0;
    *color = 0xff;
    GXBegin(0xb0, 7, 2);
    *position = *(const volatile float *)&lbl_8055B190;
    *position = *(const volatile float *)&lbl_8055B190;
    *position = *(const volatile float *)&lbl_8055B190;
    *color = 0;
    *color = 0xff;
    *color = 0;
    *color = 0xff;
    *position = *(const volatile float *)&lbl_8055B190;
    *position = *(const volatile float *)&lbl_8055B194;
    *position = *(const volatile float *)&lbl_8055B190;
    *color = 0;
    *color = 0xff;
    *color = 0;
    *color = 0xff;
    GXBegin(0xb0, 7, 2);
    *position = *(const volatile float *)&lbl_8055B190;
    *position = *(const volatile float *)&lbl_8055B190;
    *position = *(const volatile float *)&lbl_8055B190;
    *color = 0;
    *color = 0;
    *color = 0xff;
    *color = 0xff;
    *position = *(const volatile float *)&lbl_8055B190;
    *position = *(const volatile float *)&lbl_8055B190;
    *position = *(const volatile float *)&lbl_8055B194;
    *color = 0;
    *color = 0;
    *color = 0xff;
    *color = 0xff;
    GXSetVtxDescv(lbl_804DE700);
    GXSetVtxAttrFmtv(7, lbl_804DE7D8);
}
