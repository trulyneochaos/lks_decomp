// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    float x, y, z, w;
} Vec4;

typedef struct {
    char pad[0x18];
    Vec4 pos;
    int unk_18;
    int unk_1c;
    int unk_20;
} Entry;

extern Entry lbl_804D9A70[];

#pragma use_lmw_stmw on
extern unsigned short fn_80060470(void);
extern float PSVECSquareDistance(Vec4 *a, Vec4 *b);
extern float fn_8008D2C0(Vec4 *a, Vec4 *b, Vec4 *pos);
extern void fn_80050384(float x);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
Entry *fn_800E3504(Vec4 *a, Vec4 *b, float f)
{
    Entry *e;
    float d;

    fn_8005FE94(0);
    e = &lbl_804D9A70[fn_80060470()];
    d = PSVECSquareDistance(&e->pos, &e->pos);
    fn_8008D2C0(a, b, &e->pos);
    fn_80050384(d);
    if (d < f)
        return e;
    return 0;
}
