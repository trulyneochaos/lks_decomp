// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;
typedef struct { float m[3][4]; } Mtx34_;

typedef struct {
    u32 field_0; /* 0x00 */
    u32 field_4; /* 0x04 */
    u32 field_8; /* 0x08 */
    u32 field_c; /* 0x0c */
} MdlView;

typedef struct {
    f32 scale[3]; /* 0x14 */
    f32 rot[3];   /* 0x20 */
} WMManip;

typedef struct {
    u8 pad0[0x4d8];
    Mtx34_ mtx;      /* 0x4d8 */
    u32 unk508;      /* 0x508 */
    u8 pad50c[0x860 - 0x50c];
    u32 field_860;   /* 0x860 */
} Self802494AC;

typedef struct {
    u32 count;      /* 0x00 */
    u8 pad4b[2];    /* 0x04 */
    u16 field_6;    /* 0x06 */
    u8 pad4[0x14 - 8];
    f32 x, y, z;    /* 0x14 */
    f32 rx, ry, rz; /* 0x20 */
    u8 flags;       /* 0x2c */
} CallbackEntry;

typedef struct {
    u32 vtable;
    u8 p4, p5, p6, p7;
    union { Mtx34_ mtx; u32 unk8; };
    u32 unk38;
    u32 unk3c;
    u32 unk40;
    u32 unk44;
    u32 unk48;
    u32 unk4c;
    u32 unk50;
    u32 unk54;
    u32 unk58;
    u32 unk5c;
    u32 unk60;
    u32 unk64;
    u32 unk68;
    u32 unk6c;
    u32 unk70;
    u32 unk74;
    u32 unk78;
    u32 unk7c;
    u32 unk80;
    u32 unk84;
    u32 unk88;
    u32 unk8c;
    u32 unk90;
    u32 unk94;
    u32 unk98;
    u32 unk9c;
    u32 unka0;
    u32 unka4;
    u32 unka8;
    u32 unkac;
    u32 unkc;
} GrpHead;

extern void PSMTXCopy(const void *src, void *dst);
extern void PSMTXConcat(const Mtx34_ *a, const Mtx34_ *b, Mtx34_ *o);
extern void MTX34RotXYZFIdx__Q24nw4r4mathFPQ34nw4r4math5MTX34fff(Mtx34_ *m, f32 a, f32 b, f32 c);
extern void SetScale__Q34nw4r3g3d13WorldMtxManipFfff(WMManip *self, f32 x, f32 y, f32 z);
extern void fn_80116FE8(Mtx34_ *out, Self802494AC *self, Mtx34_ *m, CallbackEntry *cb);
extern void fn_801170F0(Mtx34_ *out, Self802494AC *self, Mtx34_ *m, CallbackEntry *cb);
extern int fn_80117BB4(Self802494AC *self);
extern int fn_80117AD0(Self802494AC *self);
extern void Panic__Q24nw4r2dbFPCciPCce(u32, const char *file, int line, const char *fmt, ...);

extern char lbl_8049719D[];
extern char lbl_8049717D[];
extern char lbl_8049736D[];
extern char lbl_8049717E[];

extern const f32 lbl_8055CB10;

#pragma fp_contract off
void fn_802494AC(Self802494AC *self, Mtx34_ **mtxp, int unused, CallbackEntry *cb, u32 flag)
{
    Mtx34_ work;
    GrpHead *w;

    if (self->field_860 != 0) {
        if (self->unk508 == cb->field_6) {
            PSMTXCopy(*mtxp, &work);
            PSMTXConcat(&work, &self->mtx, &work);
            PSMTXCopy(&work, *mtxp);
        } else {
            int r = self->unk508;
            if (r >= 0) {
                cb->field_6 = r;
            }
        }
        return;
    }
    w = (GrpHead *)fn_80117BB4(self);
    if (w->vtable == 0) {
        Panic__Q24nw4r2dbFPCciPCce(0, lbl_8049719D, 0x38, lbl_8049717D);
    }
    if (cb->field_6 != ((w->vtable != 0) ? w->unkc : 0)) {
        return;
    }
    switch (w->p4) {
    case 0:
        PSMTXCopy(*mtxp, &work);
        PSMTXConcat(&work, &self->mtx, &work);
        PSMTXCopy(&work, *mtxp);
        break;
    case 1:
        PSMTXCopy(&w->unk8, *mtxp);
        break;
    case 2:
        SetScale__Q34nw4r3g3d13WorldMtxManipFfff((WMManip *)mtxp, *(f32 *)&w->unk8, *(f32 *)&w->unkc, *(f32 *)&w->unkc);
        break;
    case 3:
        PSMTXCopy(&w->unk8, *mtxp);
        SetScale__Q34nw4r3g3d13WorldMtxManipFfff((WMManip *)mtxp, *(f32 *)&w->unk8, *(f32 *)&w->unkc, *(f32 *)&w->unkc);
        break;
    case 4:
        PSMTXCopy(*mtxp, &w->unk8);
        break;
    case 5:
        PSMTXCopy(*mtxp, &work);
        MTX34RotXYZFIdx__Q34nw4r4mathFPQ34nw4r4math5MTX34fff(&work, lbl_8055CB10 * w->unkc, lbl_8055CB10 * w->unk8, lbl_8055CB10 * w->unk8);
        PSMTXConcat(&work, &work, &work);
        PSMTXCopy(&work, *mtxp);
        break;
    case 6:
        PSMTXCopy(&w->unk8, &work);
        fn_80116FE8(&work, self, &work, cb);
        PSMTXCopy(*mtxp, &work);
        break;
    case 7:
        PSMTXCopy(*mtxp, &work);
        fn_80116FE8(&work, self, &work, cb);
        PSMTXCopy(&work, *mtxp);
        break;
    case 8:
        PSMTXCopy(&w->unk8, &work);
        fn_80116FE8(&work, self, &work, cb);
        PSMTXCopy(*mtxp, &work);
        break;
    case 9:
        PSMTXCopy(&w->unk8, &work);
        fn_801170F0(&work, self, &work, cb);
        PSMTXCopy(&work, *mtxp);
        break;
    }
    cb->field_6 = fn_80117AD0(self);
}
