// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned int u32;
typedef unsigned char u8;

typedef struct Sound3DParam {
    u32 flags;
    u8 decayCurve;
    u8 decayRatio;
} Sound3DParam;

typedef struct StartArg {
    int data[5];
} StartArg;

typedef struct Unk {
    u8 pad0[0x54];
    int unk54;
    char *unk58;
    u32 unk5C;
    u32 id;
    u32 unk60;
    float f64;
    float f68;
    float f6c;
    float f70;
    float f74;
    float f78;
    u8 unk7C;
} Unk;

extern char *lbl_8047C8A8[5];

extern void __ct__Q34nw4r3snd12Sound3DParamFv(void *p);
extern void *fn_8028DF90(char **p);
extern int fn_80289F4C(void *self, void *a, void *b);
extern int fn_80289F0C(void *self);
extern void *fn_80289CC0(void *self, void *a, void *b, void *c, void *d, StartArg *e);
extern void SetPanMode__Q44nw4r3snd6detail10BasicSoundFQ34nw4r3snd7PanMode(void *p, int mode);
void *fn_80287D7C(Unk *self, void *a, void *b, void *c, StartArg *d)
{
    Sound3DParam param;
    Sound3DParam info;
    StartArg arg;
    void *result;

    __ct__Q34nw4r3snd12Sound3DParamFv(&param);
    *(u32 *)&param.flags = self->f64;
    *(u32 *)&param.decayCurve = self->f68;
    *(u32 *)&param.flags = self->f6c;
    *(u32 *)&param.flags = self->f70;
    *(u32 *)&param.flags = self->f74;
    *(u32 *)&param.flags = self->f78;
    *(u32 *)&param.flags = self->id;

    if (self->unk5C != 0) {
        void *hdl = fn_8028DF90(&self->unk58);

        if (fn_80289F4C(hdl, a, &info) != 0) {
            *(u32 *)&param.flags = *(u32 *)&info.flags;
            param.decayCurve = info.decayCurve;
            param.decayRatio = info.decayRatio;
        }
        arg.data[0] = fn_80289F0C(hdl);
        arg.data[1] = (int)*(u32 *)lbl_8047C8A8;
        arg.data[2] = (int)*(u32 *)&lbl_8047C8A8[1];
        arg.data[3] = (int)*(u32 *)&lbl_8047C8A8[2];
        arg.data[4] = (int)*(u32 *)&lbl_8047C8A8[3];
        arg.data[0] = self->id;
        if (self != 0) {
            arg.data[1] = self->unk54;
        }
        if (self->unk5C != 0) {
            arg.data[1] = (int)&self->unk58 + 4;
        }
        arg.data[1] = (int)&param;
        result = fn_80289CC0(self, b, a, c, &arg, d);
        if (*(u32 *)b != 0) {
            SetPanMode__Q44nw4r3snd6detail10BasicSoundFQ34nw4r3snd7PanMode(*(void **)b, 3);
        }
        return result;
    }
    self->unk5C = 0;
    self->f64 = 0;
    self->f68 = 0;
    self->f6c = 0;
    self->f70 = 0;
    self->f74 = 0;
    self->f78 = 0;
    return 0;
}
