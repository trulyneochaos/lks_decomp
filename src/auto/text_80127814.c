// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern const float lbl_8055A5E8;
extern const float lbl_8055A610;
extern const float lbl_8055A620;
extern const float lbl_8055A624;
extern const float lbl_8055A628;
extern const float lbl_8055A630;

extern float SinFIdx__Q24nw4r4mathFf(float);
extern float *fn_8004CCE0(float *, float, float, float);
extern void fn_800724AC(float *);
extern void fn_8004BFF4(float *, const float *, const float *);
extern void PSMTXScaleApply(void *, const float *, float, float, float);

typedef struct {
    char pad0[0x10];
    int unk_10;
    char pad1[8];
    float pad2;
    float unk_20;
    char *unk_24;
} Obj80127814;

void fn_80127814(Obj80127814 *obj)
{
    float scale;
    float mtx[3][4];
    float pos[3];

    if (obj->unk_10 == 0) {
        return;
    }
    obj->unk_20 += lbl_8055A620;
    if (obj->unk_20 > lbl_8055A624) {
        obj->unk_20 = lbl_8055A5E8;
    }
    scale = lbl_8055A628 * obj->unk_20;
    scale = SinFIdx__Q24nw4r4mathFf(scale);
    fn_8004CCE0(pos, lbl_8055A5E8, lbl_8055A5E8, lbl_8055A5E8);
    pos[2] = lbl_8055A630 * scale;
    fn_800724AC((float *)mtx);
    fn_8004BFF4((float *)mtx, (const float *)((const char *)obj + 0x14), pos);
    if (lbl_8055A610 <= obj->unk_20) {
        obj->unk_20 = lbl_8055A5E8;
    }
    PSMTXScaleApply(obj->unk_24, (const float *)mtx, mtx[0][2], mtx[0][3], mtx[1][0]);
}
