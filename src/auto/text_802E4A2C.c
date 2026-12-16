// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8005631C(void *, int);
extern int fn_8004B4C4(void);
extern unsigned long fn_801BB5A8(void);
extern void *fn_801BBDBC(void *);
extern void fn_801B7E60(void *, unsigned char *);
extern void PSMTXIdentity(void *);
extern void PSMTXConcat(void *, void *, void *);
extern void GXLoadPosMtxImm(void *, int);
extern void GXSetCurrentMtx(int);
extern void GXLoadTexMtxImm(void *, int, int);
extern void GXSetTexCoordGen2(int, int, int, int, int, int);
extern void GXSetZMode(int, int, int);
extern void GXSetCullMode(int);
extern void GXSetFog(int, float, float, float, float, void *);
extern void GXSetNumTexGens(int);
extern void GXSetTevOrder(int, int, int, int);
extern void GXSetNumTevStages(int);
extern void GXSetTevSwapModeTable(int, int, int, int, int);
extern void GXSetTevSwapMode(int, int, int);
extern void GXSetTevColor(int, void *);
extern void GXSetTevColorIn(int, int, int, int, int);
extern void GXSetTevColorOp(int, int, int, int, int, int);
extern void GXSetTevAlphaIn(int, int, int, int, int);
extern void GXSetTevAlphaOp(int, int, int, int, int, int);
extern void GXSetBlendMode(int, int, int, int);
extern void GXClearVtxDesc(void);
extern void GXSetVtxDesc(int, int);
extern void GXSetVtxAttrFmt(int, int, int, int, int);
extern void GXBegin(int, int, int);
extern unsigned char lbl_80557568[];
extern float lbl_8055E034, lbl_8055E038, lbl_8055E03C, lbl_8055E040;
extern float lbl_8055E034, lbl_8055E038, lbl_8055E03C, lbl_8055E040;
extern unsigned char lbl_8055E030, lbl_8055E031, lbl_8055E032, lbl_8055E033;

void fn_802E4A2C(void *param_1, void *param_2)
{
    unsigned char *obj;
    int flag;
    float m[12];
    float m2[12];
    float tmp[4];
    unsigned char col[4];
    unsigned char col2[4];
    unsigned int word;
    volatile float *fifo;

    obj = (unsigned char *)fn_8005631C(lbl_80557568, 1);
    if (obj == 0)
        return;
    if (fn_8004B4C4() == 0)
        return;
    if ((*(int (**)(void *))(*(int *)obj + 0x34))(obj) == 0)
        return;
    fn_801BB5A8();
    fn_801B7E60(tmp, (unsigned char *)fn_801BBDBC((void *)lbl_80557568) + 0x94);
    flag = (unsigned char)(0xff - ((unsigned char *)tmp)[0x17]);
    if (flag == 0)
        return;
    (*(void (**)(void *, void *))(*(int *)obj + 0x18))(obj, tmp);
    PSMTXIdentity(m);
    m[7] = ((float *)tmp)[0];
    m[3] = lbl_8055E034;
    m[11] = ((float *)tmp)[2];
    PSMTXConcat(param_1, m, m2);
    GXLoadPosMtxImm(m2, 3);
    GXSetCurrentMtx(3);
    PSMTXIdentity(m);
    GXLoadTexMtxImm(m, 0x1e, 1);
    GXSetTexCoordGen2(0, 1, 4, 0x1e, 0, 0x7d);
    GXSetZMode(1, 3, 0);
    GXSetCullMode(0);
    word = 0;
    GXSetFog(0, lbl_8055E038, lbl_8055E038, lbl_8055E038, lbl_8055E038, &word);
    GXSetNumTexGens(0);
    GXSetTevOrder(0, 0xff, 0xff, 4);
    GXSetNumTevStages(1);
    GXSetTevSwapModeTable(0, 0, 1, 2, 3);
    GXSetTevSwapMode(0, 0, 0);
    col[0] = lbl_8055E030;
    col[1] = lbl_8055E031;
    col[2] = lbl_8055E032;
    col[3] = flag;
    GXSetTevColor(1, col);
    GXSetTevColorIn(0, 0xf, 0xf, 0xf, 2);
    GXSetTevColorOp(0, 0, 0, 0, 1, 0);
    GXSetTevAlphaIn(0, 7, 7, 7, 1);
    GXSetTevAlphaOp(0, 0, 0, 0, 1, 0);
    GXSetBlendMode(1, 4, 1, 0);
    GXClearVtxDesc();
    GXSetVtxDesc(9, 1);
    GXSetVtxAttrFmt(0, 9, 1, 4, 0);
    GXBegin(0x80, 0, 4);
    fifo = (volatile float *)0xCC008000;
    fifo[0] = lbl_8055E03C;
    fifo[0] = lbl_8055E038;
    fifo[0] = lbl_8055E03C;
    fifo[0] = lbl_8055E03C;
    fifo[0] = lbl_8055E038;
    fifo[0] = lbl_8055E040;
    fifo[0] = lbl_8055E040;
    fifo[0] = lbl_8055E038;
    fifo[0] = lbl_8055E040;
    fifo[0] = lbl_8055E040;
    fifo[0] = lbl_8055E038;
    fifo[0] = lbl_8055E03C;
    (void)col2;
}
