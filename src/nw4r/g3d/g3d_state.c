// Merged from 36 source pieces in address order.

typedef struct {
    int flags;
    int cur;
    char rest[0x100];
} Ctx;

typedef struct S5240 { unsigned short flags; unsigned short n; char data[0x11000]; } S5240;

// --- src/nw4r/g3d/g3d_state.c
#pragma push
#pragma optimize_for_size on
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void GDSetIndTexMtx__Q34nw4r3g3d4fifoFUlRCQ34nw4r4math5MTX34(int, void *);

// nw4r::g3d::G3DState::IndTexMtxInfo::FifoSend() const
void FifoSend__Q44nw4r3g3d8G3DState13IndTexMtxInfoCFv(unsigned int *p)
{
    if ((*p & 1) != 0) {
        GDSetIndTexMtx__Q34nw4r3g3d4fifoFUlRCQ34nw4r4math5MTX34(0, p + 1);
    }
    if ((*p & 2) != 0) {
        GDSetIndTexMtx__Q34nw4r3g3d4fifoFUlRCQ34nw4r4math5MTX34(3, p + 0xd);
    }
    if ((*p & 4) != 0) {
        GDSetIndTexMtx__Q34nw4r3g3d4fifoFUlRCQ34nw4r4math5MTX34(6, p + 0x19);
    }
}
#pragma pop

// --- src/nw4r/g3d/g3d_state_80323508.c
#pragma push
// nw4r::g3d::LightObj::LightObj()
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void __ct__Q34nw4r3g3d8LightObjFv(int *p)
{
  *p = 0;
}
#pragma pop

// --- src/nw4r/g3d/g3d_state_80323514.c
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma pop

// --- src/nw4r/g3d/g3d_state_8032370C.c
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma pop

// --- src/nw4r/g3d/g3d_state_80323B3C.c
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
extern void PSMTXIdentity(void *);
extern void MTX44Identity__Q24nw4r4mathFPQ34nw4r4math5MTX44(void *);
void *fn_80323B3C(char *self) {
    char *p1, *p2, *p3, *p4;
    unsigned int i;

    *(unsigned short *)(self + 0) = 0;
    *(unsigned short *)(self + 2) = 0;
    PSMTXIdentity(self + 4);
    p1 = self + 0x34;
    p2 = self + 0x634;
    p3 = self + 0xe34;
    p4 = self + 0x1434;
    for (i = 0; i < 0x20; i++) {
        PSMTXIdentity(p1);
        MTX44Identity__Q24nw4r4mathFPQ34nw4r4math5MTX44(p2);
        PSMTXIdentity(p3);
        PSMTXIdentity(p4);
        p1 += 0x30;
        p2 += 0x40;
        p3 += 0x30;
        p4 += 0x30;
    }
    return self;
}
#pragma pop

// --- src/nw4r/g3d/g3d_state_80323BCC.c
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct S80323BCC {
    volatile unsigned int flags;
    unsigned char v;
} S80323BCC;

extern S80323BCC lbl_80557C48;
extern unsigned char lbl_80557C30;
void GXSetZCompLoc(unsigned char);
unsigned char fn_80334560(void);

// nw4r::g3d::G3DState::LoadResMatMisc(nw4r::g3d::ResMatMisc)
void LoadResMatMisc__Q34nw4r3g3d8G3DStateFQ34nw4r3g3d10ResMatMisc(int *p)
{
    unsigned char x;

    if (*p != 0) {
        x = fn_80334560();
        if (!((lbl_80557C48.flags & 1) && lbl_80557C48.v == x)) {
            lbl_80557C48.v = x;
            lbl_80557C48.flags |= 1;
            GXSetZCompLoc(x);
            lbl_80557C30 = 1;
        }
    }
}
#pragma pop

// --- src/nw4r/g3d/g3d_state_80323C3C.c
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma pop

// --- src/nw4r/g3d/g3d_state_80323E9C.c
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned char lbl_804E1840[];
extern unsigned char lbl_804E1960[];
extern unsigned char lbl_80557C30;
extern void GXLoadTlut(void *, int);
extern int fn_80333DD0(int *, int);
extern int fn_80333C60(int *, int);

static unsigned short *fn_80323E9C_mask(void)
{
    return (unsigned short *)(lbl_804E1960 + 0x60);
}
void fn_80323E9C(int *param_1)
{
    int i;
    unsigned int mask;
    int ok0;
    int ok1;
    int idx;

    if (*param_1 == 0) {
        return;
    }
    for (i = 0; i < 8; i++) {
        if (fn_80333DD0(param_1, i)) {
            int *tlut = (int *)fn_80333C60(param_1, i);
            unsigned short m = (unsigned short)fn_80333C60;
            mask = 1 << i;
            idx = i * 0xc;
            if (*(unsigned short *)(lbl_804E1960 + 0x60) & (unsigned short)mask) {
                ok0 = 0;
                ok1 = 0;
                if (tlut[0] == *(unsigned int *)(lbl_804E1960 + idx) &&
                    tlut[1] == *(unsigned int *)(lbl_804E1960 + idx + 4)) {
                    ok0 = 1;
                }
                if (ok0 && tlut[2] == *(unsigned int *)(lbl_804E1960 + idx + 8)) {
                    ok1 = 1;
                }
                if (ok1) {
                    continue;
                }
            }
            *(unsigned short *)(lbl_804E1960 + 0x60) |= (unsigned short)mask;
            ((int *)(lbl_804E1960 + idx))[0] = tlut[0];
            ((int *)(lbl_804E1960 + idx))[1] = tlut[1];
            ((int *)(lbl_804E1960 + idx))[2] = tlut[2];
            GXLoadTlut(tlut, i);
            lbl_804E1840[0x100] &= ~(unsigned char)mask;
        }
    }
    lbl_80557C30 = 1;
}
#pragma pop

// --- src/nw4r/g3d/g3d_state_80323FE0.c
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma pop

// --- src/nw4r/g3d/g3d_state_80324334.c
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma pop

// --- src/nw4r/g3d/g3d_state_803245B0.c
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned char lbl_804E17C0[];
extern unsigned char cm2hw__Q34nw4r3g3d4fifo_8055E4A0[8];
extern unsigned char lbl_80557C30;
extern void fn_80333520(int *, unsigned char);
extern void fn_80335098(int *, unsigned char, unsigned char);
// nw4r::g3d::G3DState::LoadResMatPix(nw4r::g3d::ResMatPix)
void LoadResMatPix__Q34nw4r3g3d8G3DStateFQ34nw4r3g3d9ResMatPix(int *object)
{
  unsigned char *config;
  unsigned int *flags;
  unsigned int mode;
  unsigned char previous;
  if (!(*object))
  {
    return;
  }
  config = lbl_804E17C0;
  flags = (unsigned int *) (config + 8);
  mode = *flags;
  if ((mode & 4) && ((mode & 3) == 2))
  {
    unsigned int index = *((unsigned int *) (lbl_804E17C0 + 4));
    unsigned int format;
    *((volatile unsigned char *) 0xcc008000) = 0x61;
    *((volatile unsigned int *) 0xcc008000) = 0xfe07fc3f;
    format = cm2hw__Q34nw4r3g3d4fifo_8055E4A0[index];
    *((volatile unsigned char *) 0xcc008000) = 0x61;
    *((volatile unsigned int *) 0xcc008000) = ((lbl_804E17C0[3] << 16) | (format << 14)) | (((lbl_804E17C0[2] - 1) << 10) | (lbl_804E17C0[0] | (lbl_804E17C0[1] << 4)));
    *flags |= 1;
  }
  previous = lbl_80557C30;
  lbl_80557C30 = 0;
  fn_80333520(object, previous);
}

extern void fn_803335B0(int *, unsigned char);
// nw4r::g3d::G3DState::LoadResMatTevColor(nw4r::g3d::ResMatTevColor)
void LoadResMatTevColor__Q34nw4r3g3d8G3DStateFQ34nw4r3g3d14ResMatTevColor(int *object)
{
  unsigned char *config;
  unsigned int *flags;
  unsigned int mode;
  unsigned char previous;
  if (!(*object))
  {
    return;
  }
  config = lbl_804E17C0;
  flags = (unsigned int *) (config + 8);
  mode = *flags;
  if ((mode & 4) && ((mode & 3) == 2))
  {
    unsigned int index = *((unsigned int *) (lbl_804E17C0 + 4));
    unsigned int format;
    *((volatile unsigned char *) 0xcc008000) = 0x61;
    *((volatile unsigned int *) 0xcc008000) = 0xfe07fc3f;
    format = cm2hw__Q34nw4r3g3d4fifo_8055E4A0[index];
    *((volatile unsigned char *) 0xcc008000) = 0x61;
    *((volatile unsigned int *) 0xcc008000) = ((lbl_804E17C0[3] << 16) | (format << 14)) | (((lbl_804E17C0[2] - 1) << 10) | (lbl_804E17C0[0] | (lbl_804E17C0[1] << 4)));
    *flags |= 1;
  }
  previous = lbl_80557C30;
  lbl_80557C30 = 0;
  fn_803335B0(object, previous);
}

// nw4r::g3d::G3DState::LoadResMatIndMtxAndScale(nw4r::g3d::ResMatIndMtxAndScale)
void LoadResMatIndMtxAndScale__Q34nw4r3g3d8G3DStateFQ34nw4r3g3d20ResMatIndMtxAndScale(int *object)
{
    unsigned int mode;
    unsigned char previous;

    if (!*object)
        return;
    mode = *(unsigned int *)(lbl_804E17C0 + 8);
    if ((mode & 4) && (mode & 3) == 2) {
        unsigned int index = *(unsigned int *)(lbl_804E17C0 + 4);
        unsigned int format;
        *(volatile unsigned char *)0xcc008000 = 0x61;
        *(volatile unsigned int *)0xcc008000 = 0xfe07fc3f;
        format = cm2hw__Q34nw4r3g3d4fifo_8055E4A0[index];
        *(volatile unsigned char *)0xcc008000 = 0x61;
        *(volatile unsigned int *)0xcc008000 =
            (lbl_804E17C0[3] << 16 | format << 14) |
            ((lbl_804E17C0[2] - 1) << 10 | (lbl_804E17C0[0] | lbl_804E17C0[1] << 4));
        *(unsigned int *)(lbl_804E17C0 + 8) |= 1;
    }
    previous = lbl_80557C30;
    lbl_80557C30 = 0;
    fn_80335098(object, lbl_804E17C0[3], previous);
}

#pragma pop

// --- src/nw4r/g3d/g3d_state_803247C0.c
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma pop

// --- src/nw4r/g3d/g3d_state_80324990.c
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma pop

// --- src/nw4r/g3d/g3d_state_8032512C.c
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma pop

// --- src/nw4r/g3d/g3d_state_803251BC.c
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma pop

// --- src/nw4r/g3d/g3d_state_803257AC.c
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma pop

// --- src/nw4r/g3d/g3d_state_80325978.c
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma pop

// --- src/nw4r/g3d/g3d_state_80325D5C.c
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int lbl_804E19F0[3];
extern void GXSetArray(int, int, int);
// nw4r::g3d::G3DState::SetViewPosNrmMtxArray(const nw4r::math::MTX34*, const nw4r::math::MTX33*, const nw4r::math::MTX34*)
void SetViewPosNrmMtxArray__Q34nw4r3g3d8G3DStateFPCQ34nw4r4math5MTX34PCQ34nw4r4math5MTX33PCQ34nw4r4math5MTX34(int a, int b, int c) {
    lbl_804E19F0[0] = a;
    lbl_804E19F0[1] = b;
    lbl_804E19F0[2] = c;
    if (a != 0) {
        GXSetArray(0x15, a, 0x30);
    }
    if (lbl_804E19F0[1] != 0) {
        GXSetArray(0x16, lbl_804E19F0[1], 0x24);
    }
    if (lbl_804E19F0[2] != 0) {
        GXSetArray(0x17, lbl_804E19F0[2], 0x30);
    }
}
#pragma pop

// --- src/nw4r/g3d/g3d_state_80325DE4.c
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int lbl_804E19F0[3];
extern char lbl_804E6D58[];
extern char lbl_80557C40;
extern char lbl_8048C9C8[];
void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *fmt, ...);
void CalcViewNrmMtx__Q34nw4r3g3d6detailFPQ34nw4r4math5MTX33PCQ34nw4r4math5MTX34(char *dst, void *src);
char *fn_80325DE4(int idx)
{
    void *src;

    if (lbl_804E19F0[1] != 0) {
        return (char *)lbl_804E19F0[1] + idx * 0x24;
    }
    if (lbl_80557C40 == 0) {
        lbl_80557C40 = 1;
    }
    if (lbl_804E19F0[0] == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048C9C8, 0x3ea, lbl_8048C9C8 + 0x2ba);
    }
    if (lbl_804E19F0[0] != 0) {
        src = (char *)lbl_804E19F0[0] + idx * 0x30;
    } else {
        src = 0;
    }
    CalcViewNrmMtx__Q34nw4r3g3d6detailFPQ34nw4r4math5MTX33PCQ34nw4r4math5MTX34(lbl_804E6D58, src);
    return lbl_804E6D58;
}
#pragma pop

// --- src/nw4r/g3d/g3d_state_80325E9C.c
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8048C9C8[];
extern int lbl_804E1A00[][2];
extern void fn_80323378(void);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
void fn_80325E9C(unsigned id, void (*cb)(void), int mode)
{
    int ok = 0;
    if (id >= 5 && id <= 255) ok = 1;
    if (!ok) Panic__Q24nw4r2dbFPCciPCce(lbl_8048C9C8, 0x42d, lbl_8048C9C8 + 0x2ec, id, 5, 255);
    if (id > 4 && id < 256) {
        if (cb) {
            if (mode >= 4) Panic__Q24nw4r2dbFPCciPCce(lbl_8048C9C8, 0x434, lbl_8048C9C8 + 0x324);
            if (mode >= 4) mode = 0;
            lbl_804E1A00[id][0] = (int)cb;
            lbl_804E1A00[id][1] = mode;
        } else {
            lbl_804E1A00[id][0] = (int)fn_80323378;
            lbl_804E1A00[id][1] = 0;
        }
    }
}
#pragma pop

// --- src/nw4r/g3d/g3d_state_80325FA4.c
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned long lbl_80556C3C;
unsigned long fn_80325FA4(void)
{
    return lbl_80556C3C;
}
#pragma pop

// --- src/nw4r/g3d/g3d_state_80325FAC.c
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern Ctx lbl_804E2200;
extern char lbl_804E2228[];
extern char lbl_804AF12C[];
extern char lbl_804AF104[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *fmt, ...);
extern int fn_803150D8(void *dst, void *src);

void fn_80325FAC(char *self, int idx)
{
    int frame[2];
    int cur = *(int *)self;

    frame[0] = cur;
    if (idx >= 0) {
        if (idx < 0x20) {
            if (cur != 0) {
                if (*(int *)((char *)&lbl_804E2200 + 4) == idx) {
                    if (cur == 0) {
                        Panic__Q24nw4r2dbFPCciPCce(lbl_804AF12C, 0x8f, lbl_804AF104);
                    }
                    if (memcmp(frame, (char *)&lbl_804E2200 + 8 + idx * 0x30, 0x30) != 0) {
                        *(int *)&lbl_804E2200 = 0;
                        fn_803150D8(frame, (char *)&lbl_804E2200 + 8 + idx * 0x30);
                    }
                }
            }
        }
    }
}
#pragma pop

// --- src/nw4r/g3d/g3d_state_8032607C.c
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern Ctx lbl_804E2200;
extern float lbl_8055E4A4;
extern char lbl_804E2228[];
extern void GXSetFog(int a, float f1, float f2, float f3, float f4, void *p);
extern void fn_80315018(void *dst, void *src);
extern void fn_80315230(void *p);

// nw4r::g3d::G3DState::LoadFog(int)
void LoadFog__Q34nw4r3g3d8G3DStateFi(int fog)
{
    int type;

    if ((lbl_804E2200.flags & 1) && (lbl_804E2200.flags & 2) && fog == lbl_804E2200.cur) {
        return;
    }
    if (fog >= 0 && fog < 0x20) {
        fn_80315018((char *)&lbl_804E2228 + fog * 0x30, (char *)&lbl_804E2200 + 0x8);
        fn_80315230((char *)&lbl_804E2200 + 0x8);
    } else {
        fn_80315230((char *)&lbl_804E2200 + 0x8);
    }
    lbl_804E2200.cur = fog;
    lbl_804E2200.flags |= 3;
}
#pragma pop

// --- src/nw4r/g3d/g3d_state_8032613C.c
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804E2814[];
int fn_80323514(void* a, int b);
// nw4r::g3d::G3DState::SetLightSetting(const nw4r::g3d::LightSetting&)
int SetLightSetting__Q34nw4r3g3d8G3DStateFRCQ34nw4r3g3d12LightSetting(int x) {
    return fn_80323514(lbl_804E2814, x);
}

// nw4r::g3d::G3DState::GetLightObj(int)
void* GetLightObj__Q34nw4r3g3d8G3DStateFi(int idx) {
    if (idx >= 0 && idx < 128) {
        return (char*)lbl_804E2814 + 0x2c + idx * 0x44;
    }
    return 0;
}

#pragma pop

// --- src/nw4r/g3d/g3d_state_8032617C.c
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8032370C(void* p, int a, int b, int c, int d, int e, int f);
extern char lbl_804E2814[];
// nw4r::g3d::G3DState::LoadLightSet(int, unsigned long*, unsigned long*, unsigned long*, unsigned long*, nw4r::g3d::AmbLightObj*)
void LoadLightSet__Q34nw4r3g3d8G3DStateFiPUlPUlPUlPUlPQ34nw4r3g3d11AmbLightObj(int a, int b, int c, int d, int e, int f)
{
    fn_8032370C(lbl_804E2814, a, b, c, d, e, f);
}
#pragma pop

// --- src/nw4r/g3d/g3d_state_803261D8.c
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma pop

// --- src/nw4r/g3d/g3d_state_803262B8.c
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern S5240 lbl_804E5240;
unsigned char *fn_803262B8(void) {
    return (unsigned char *)&lbl_804E5240 + *(unsigned short *)((char *)&lbl_804E5240 + 2) * 0x30 + 0x34;
}
#pragma pop

// --- src/nw4r/g3d/g3d_state_803262D4.c
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern S5240 lbl_804E5240;
extern char lbl_8048C9C8[];
extern int PSMTXInverse(void *, void *);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
char *fn_803262D4(void) {
    if (!(lbl_804E5240.flags & 1)) {
        if (PSMTXInverse((char *)&lbl_804E5240 + lbl_804E5240.n * 0x30 + 0x34, lbl_804E5240.data) == 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_8048C9C8, 0x68c, lbl_8048C9C8 + 0x76);
        lbl_804E5240.flags |= 1;
    }
    return lbl_804E5240.data;
}
#pragma pop

// --- src/nw4r/g3d/g3d_state_80326358.c
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8048C9C8[];
extern S5240 lbl_804E5240;
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
#pragma global_optimizer off
char *fn_80326358(int i)
{
    int ok = 0;
    if (i < 0x20 && i >= 0)
        ok = 1;
    if (!ok)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048C9C8, 0x65b, lbl_8048C9C8 + 0x3f);
    if (i < 0x20 && i >= 0)
        return (char *)&lbl_804E5240 + i * 0x30 + 0x34;
    return 0;
}
#pragma global_optimizer reset
#pragma pop

// --- src/nw4r/g3d/g3d_state_803263E4.c
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma pop

// --- src/nw4r/g3d/g3d_state_803265CC.c
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804E6C74[];
// nw4r::g3d::G3DState::GetRenderModeObj()
void *GetRenderModeObj__Q34nw4r3g3d8G3DStateFv(void)
{
    return lbl_804E6C74;
}
#pragma pop

// --- src/nw4r/g3d/g3d_state_80326720.c
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void __dl__FPv(void *);
// nw4r::g3d::G3DState::IndMtxOp::~IndMtxOp()
void *__dt__Q44nw4r3g3d8G3DState8IndMtxOpFv(void *self, int deleting)
{
    if (self != 0 && deleting > 0) {
        __dl__FPv(self);
    }
    return self;
}
#pragma pop

// --- src/nw4r/g3d/g3d_state_80326760.c
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma pop

// --- src/nw4r/g3d/g3d_state_80326904.c
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void PSMTXIdentity(void*);
// nw4r::g3d::G3DState::IndMtxOpStd::Reset()
void Reset__Q44nw4r3g3d8G3DState11IndMtxOpStdFv(char* p)
{
    PSMTXIdentity(p + 8);
    PSMTXIdentity(p + 0x38);
    PSMTXIdentity(p + 0x68);
    p[4] = p[5] = p[6] = 0;
}
#pragma pop

// --- src/nw4r/g3d/g3d_state_80326954.c
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { unsigned int x; } Mtx;      // 4 bytes
typedef struct { Mtx m[3][4]; } MTX34;       // 48 bytes

typedef struct {
    unsigned int flag;    // at 0x0
    MTX34 mtx[3];         // at 0x4
} IndTexMtxInfoT;

typedef struct IndMtxOpStdT {
    void **vtable;        // at 0x0
    unsigned char b[3];   // at 0x4
    MTX34 mtx[3];         // at 0x8
} IndMtxOpStdT;



// nw4r::g3d::G3DState::IndMtxOpStd::operator()(nw4r::g3d::G3DState::IndTexMtxInfo*)
void __cl__Q44nw4r3g3d8G3DState11IndMtxOpStdFPQ44nw4r3g3d8G3DState13IndTexMtxInfo(char *self, char *pInfo)
{
    MTX34 *dst = (MTX34 *)(pInfo + 4);
    MTX34 *src = (MTX34 *)(self + 8);
    unsigned int *flag = (unsigned int *)pInfo;
    unsigned int v;

    if (self[4] != 0) {
        v = *flag;
        dst[0] = src[0];
        *flag = v | 1;
    }
    if (self[5] != 0) {
        v = *flag;
        dst[1] = src[1];
        *flag = v | 2;
    }
    if (self[6] != 0) {
        v = *flag;
        dst[2] = src[2];
        *flag = v | 4;
    }
}
#pragma pop

// --- src/nw4r/g3d/g3d_state_80326AC0.c
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void __dl__FPv(void *);
// nw4r::g3d::G3DState::IndMtxOpStd::~IndMtxOpStd()
void *__dt__Q44nw4r3g3d8G3DState11IndMtxOpStdFv(void *self, int deleting)
{
    if (self != 0 && deleting > 0) {
        __dl__FPv(self);
    }
    return self;
}
#pragma pop
