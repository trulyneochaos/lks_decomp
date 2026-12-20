// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80461E90[];
extern char lbl_80497136[];
extern char lbl_8049711C[];
extern unsigned char lbl_80554F0C;
extern unsigned char lbl_805553C8;
extern char lbl_804D846C[];
extern unsigned char lbl_80559418;
extern unsigned char lbl_80559419;
extern unsigned char lbl_8055941A;
extern unsigned char lbl_8055941B;
extern unsigned char lbl_8055941C;
extern unsigned char lbl_8055941D;
extern unsigned char lbl_8055941E;
extern unsigned char lbl_8055941F;
extern float lbl_805593EC;
extern float lbl_805593F0;
extern float lbl_80559420;
extern float lbl_80559424;
extern float lbl_80559428;
int fn_80230F94();
int fn_801135FC();
char * fn_8007E62C();
char * fn_80337AA0();
void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
void fn_80317F38();
void Invalidate__Q34nw4r3g3d8G3DStateFUl();
void fn_80071D3C();
void GXSetAlphaUpdate();
void GXSetColorUpdate();
void GXSetDstAlpha();
void PSMTXIdentity();
void GXLoadTexMtxImm();
void GXSetTexCoordGen2();
void GXSetZMode();
void GXSetNumTexGens();
void GXSetTevOrder();
void GXSetNumTevStages();
void GXSetTevSwapModeTable();
void GXSetTevSwapMode();
void GXSetTevColorIn();
void GXSetTevAlphaIn();
void GXSetTevColorOp();
void GXSetTevAlphaOp();
void GXSetBlendMode();
void GXSetNumChans();
void GXSetChanCtrl();
void GXSetChanAmbColor();
void GXSetChanMatColor();
unsigned fn_80317A24();
void * fn_80333878();
void GXLoadTexObj();
void fn_8006CA78();
void fn_800596B4();
void fn_80059278();
void fn_8006CAD0();
void fn_8006CB70(void *, float, float, float);
float fn_80059234();
float fn_80059244();
void fn_8006CB44(void *, float, float, float, float);
void fn_8006CB60(void *, float, float, float);
void fn_8006CB80();
void dtor_8006CA90();
typedef struct {
    char unk_0[0x76e4];
    char *items[64];
    char unk_77e4[0xb8];
    short state, frame;
} B1A5CObj;

void fn_800B1A5C(B1A5CObj *self, void *view)
{
    char draw[0xa8];
    unsigned ids[64], *out;
    unsigned res[14];
    float tex[12], mtx[12], pos[4], uv[4];
    unsigned mat, amb, obj, model, ambCopy, matCopy;
    unsigned i, id;
    int count;
    char *p, *item, *node;
    void *texture;
    float angle, v;

    switch (self->state) {
    case 1:
        break;
    default:
        return;
    }
    out = ids;
    count = 0;
    for (i = 0; i < 64; i++) {
        p = i >= 64 ? 0 : self->items[i];
        if (p && (int)(unsigned short)fn_80230F94(p + 0x360) == 0x30) {
            *out++ = *(unsigned *)(p + 0x18);
            count++;
        }
    }
    id = count ? ids[0] : -1;
    if (id != -1) {
        for (i = 0; i < 64; i++) {
            item = self->items[i];
            if (item && id == *(unsigned *)(item + 0x18)) {
                p = self->items[i];
                goto found;
            }
        }
    }
    p = 0;
found:
    if (!p || !fn_801135FC(p)) return;
    item = fn_8007E62C();
    if (!item) return;
    model = *(unsigned *)(item + 0xec);
    node = fn_80337AA0(&model, lbl_80461E90 + 0x13c);
    if (!node) return;
    if (!node) Panic__Q24nw4r2dbFPCciPCce(lbl_80497136, 0x26d, lbl_8049711C, &lbl_80554F0C, &lbl_805553C8);
    fn_80317F38(res, item, *(unsigned *)(node + 12));
    if (!res[0]) return;
    Invalidate__Q34nw4r3g3d8G3DStateFUl(1);
    fn_80071D3C(lbl_804D846C);
    GXSetAlphaUpdate(1);
    GXSetColorUpdate(1);
    GXSetDstAlpha(1, 0);
    PSMTXIdentity(tex);
    GXLoadTexMtxImm(tex, 30, 1);
    GXSetTexCoordGen2(0, 1, 4, 30, 0, 125);
    GXSetZMode(1, 3, 0);
    GXSetNumTexGens(1);
    GXSetTevOrder(0, 255, 255, 4);
    GXSetNumTevStages(1);
    GXSetTevSwapModeTable(0, 0, 1, 2, 3);
    GXSetTevSwapMode(0, 0, 0);
    GXSetTevColorIn(0, 15, 8, 12, 15);
    GXSetTevAlphaIn(0, 7, 7, 7, 5);
    GXSetTevColorOp(0, 0, 0, 0, 1, 0);
    GXSetTevAlphaOp(0, 0, 0, 0, 1, 0);
    GXSetTevOrder(0, 0, 0, 4);
    GXSetBlendMode(1, 4, 5, 0);
    ((unsigned char *)&mat)[0] = lbl_80559418;
    ((unsigned char *)&mat)[1] = lbl_80559419;
    ((unsigned char *)&mat)[2] = lbl_8055941A;
    ((unsigned char *)&mat)[3] = lbl_8055941B;
    ((unsigned char *)&amb)[0] = lbl_8055941C;
    ((unsigned char *)&amb)[1] = lbl_8055941D;
    ((unsigned char *)&amb)[2] = lbl_8055941E;
    ((unsigned char *)&amb)[3] = lbl_8055941F;
    GXSetNumChans(1);
    GXSetChanCtrl(0, 1, 0, 0, 1, 2, 2);
    GXSetChanCtrl(2, 1, 0, 0, 1, 0, 2);
    ambCopy = amb;
    GXSetChanAmbColor(4, &ambCopy);
    matCopy = mat;
    GXSetChanMatColor(4, &matCopy);
    GXSetZMode(1, 3, 0);
    obj = fn_80317A24(res);
    texture = fn_80333878(&obj, 0);
    if (texture) GXLoadTexObj(texture, 0);
    fn_8006CA78(draw);
    (*(void (***)(void *, float *))p)[6](p, pos);
    pos[1] += lbl_805593EC;
    fn_800596B4(view, mtx);
    fn_80059278(view, 15);
    fn_8006CAD0(draw, mtx);
    fn_8006CB70(draw, lbl_805593F0, lbl_805593F0, lbl_80559420);
    angle = fn_80059234(view);
    fn_8006CB44(draw, lbl_80559424, lbl_80559424, fn_80059244(view), angle);
    fn_8006CB60(draw, pos[0], pos[1], pos[2]);
    v = lbl_80559428 * self->frame;
    uv[0] = lbl_805593F0;
    uv[1] = v;
    uv[2] = lbl_805593EC;
    uv[3] = v + lbl_80559428;
    fn_8006CB80(draw, uv, 1, 0);
    dtor_8006CA90(draw, -1);
}
