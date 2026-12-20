// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class SeqObj {
public:
    virtual void v008(); virtual void v00c();
    virtual int v010(); virtual int v014(void *);
    virtual void v018(); virtual int v01c(void *); virtual void v020(); virtual void v024(void *);
    virtual int v028(); virtual int v02c(); virtual int v030(); virtual int v034();
    virtual void v040(char *, int); virtual int v038(); virtual int v03c(); virtual int v044();
    virtual int v048();
    virtual int v04c(); virtual int v050(); virtual int v054(); virtual int v058();
    virtual int v05c(); virtual int v060(); virtual int v064(); virtual int v068();
    virtual int v06c(); virtual int v070(); virtual int v074(); virtual int v078();
    virtual int v07c(); virtual int v080(); virtual int v084(); virtual int v088();
    virtual int v08c(); virtual int v090(); virtual int v094(); virtual int v098();
    virtual int v09c(); virtual int v0a0(); virtual int v0a4(); virtual int v0a8();
    virtual int v0ac(); virtual int v0b0(); virtual int v0b4(); virtual int v0b8();
    virtual int v0bc(); virtual int v0c0(); virtual int v0c4(); virtual int v0c8();
    virtual int v0cc(); virtual int v0d0(); virtual int v0d4(); virtual int v0d8();
    virtual int v0dc(); virtual int v0e0(); virtual int v0e4(); virtual int v0e8(void *);
    virtual int v0ec(); virtual int v0f0(); virtual int v0f4(); virtual int v0f8();
    virtual int v0fc(); virtual int v100(); virtual int v104(); virtual int v108();
    virtual int v10c(); virtual int v110(); virtual int v114(); virtual int v118();
    virtual int v11c(); virtual int v120(); virtual int v124(); virtual int v128();
};
#pragma cplusplus reset

#pragma cplusplus on
class Unk800C4238AVt {
public:
    virtual void w000(); virtual void w004(); virtual void w008(); virtual void w00c();
    virtual void w010(); virtual void w014(); virtual void w018(); virtual void w01c();
    virtual void w020(); virtual void w024(); virtual void w028(); virtual void w02c();
    virtual void w030(); virtual void w034(); virtual void w038(); virtual void w03c();
    virtual void w040(); virtual void w044(); virtual void w048(); virtual void w04c();
    virtual void w050(); virtual void w054(); virtual void w058(); virtual void w05c();
    virtual void w060(); virtual void w064(); virtual void w068(); virtual void w06c();
    virtual void w070(); virtual void w074(); virtual void w078(); virtual void w07c();
    virtual void w080(); virtual void w084(); virtual void w088(); virtual void w08c();
    virtual void w090(); virtual void w094(); virtual void w098(); virtual void w09c();
    virtual void w0a0(); virtual void w0a4(); virtual void w0a8(); virtual void w0ac();
    virtual void w0b0(); virtual void w0b4(); virtual void w0b8(); virtual void w0bc();
    virtual void w0c0(); virtual void w0c4(); virtual void w0c8(); virtual void w0cc();
    virtual int w0d4(); virtual int w0d8(); virtual int w0dc();
};
class Unk800C4238AVt2 : public Unk800C4238AVt {
public:
    virtual int w0dc(); virtual int w0e0(); virtual int w0e4(); virtual int w0e8();
    virtual int w0ec(); virtual int w0f0(); virtual int w0f4(); virtual int w0f8();
    virtual int w0fc(); virtual int w100(); virtual int w104(); virtual int w108();
    virtual int w10c(); virtual int w110(); virtual int w114(); virtual int w118();
    virtual int w11c(); virtual int w120(); virtual int w124(); virtual int w128();
    virtual int w12c(); virtual int w130(); virtual int w134(); virtual int w138();
    virtual int w13c(); virtual int w140(); virtual int w144(); virtual int w148();
    virtual int w14c(); virtual int w150(); virtual int w154(); virtual int w158();
    virtual int w15c(); virtual int w160(); virtual int w164(); virtual int w168();
    virtual int w16c(); virtual int w170(); virtual int w174(); virtual int w178();
    virtual int w17c(); virtual int w180(); virtual int w184(); virtual int w188();
    virtual int w18c(); virtual int w190(); virtual int w194(); virtual int w198();
    virtual int w19c(); virtual int w1a0(); virtual int w1a4(); virtual int w1a8();
    virtual int w1ac(); virtual int w1b0(); virtual int w1b4();
};
class Unk800C4238A {
public:
    Unk800C4238AVt *vt;
};
#pragma cplusplus reset

typedef struct {
    int pad0;
    int pad4;
    int pad8;
    int a;
    int b;
    int c;
} Unk800C4238B;

extern char lbl_8046361D[];
extern char lbl_804D6C54[];
extern void *lbl_80557568;
extern const float lbl_80559570;
extern const float lbl_805595B8;
extern const float lbl_80559488;
extern void *fn_80059AB4(void);
extern char *fn_80056288(void *);
extern void *fn_80095E60(void *);
extern void *fn_800AEE70(void);
extern void fn_8008FDF4(int *);
extern unsigned int fn_8008FF40(void *, int, void *);
extern unsigned char *fn_801CBBC4(void);
extern void fn_801CBF90(unsigned char *, unsigned char);
extern int fn_801AFE24(void);
extern void fn_802B6570(char *);
extern int fn_801AFE54(void);
extern int fn_8020A620(void);
#ifdef __MWERKS__
extern void *fn_80053C18();
#else
extern void *fn_80053C18(...);
#endif
extern void fn_80058E50(void *, void *);
extern void fn_80093ADC(void *, void *, int);
extern void fn_80095B10(void *, void *, int);
extern void fn_80093AD8(void *, void *, int);
extern void fn_80059668(void *, float);
extern void fn_80058ECC(void *, void *);
extern void fn_8005B5B4(void *, void *);
extern char *fn_800651A8(void);
extern void *fn_800FFBE0(char *, int);
extern void fn_8010153C(void *, void *, int);
extern float fn_8007235C(float);
extern void fn_800BB010(int);
extern void fn_800B2F50(void *, int, int);
extern void fn_8004E700(void *, void *);
extern void fn_802A1CCC(void *, float);
extern int fn_801AFE18(void);
extern int fn_801AFE3C(void);
extern void *fn_8005FE94(int);
extern int fn_80181F60(void *, int);
extern void fn_80181F4C(void *, int, int);
extern void fn_800662A0(void);
extern void fn_800522D8(void *, char *);
extern void fn_800B14D8(void *, char *);

#pragma cplusplus on
extern "C" int fn_800C4238(char *self)
{
    char *g;
    SeqObj *seq;
    void *s;
    void *b;
    int km;
    int entries[3];
    int n;
    Unk800C4238A *p;

    g = (char *)fn_80059AB4();
    seq = (SeqObj *)fn_80056288(lbl_80557568);
    s = fn_80095E60(g);
    b = fn_800AEE70();
    if (seq == 0) return 1;
    if (seq->v0d4() < 1) return 1;
    fn_8008FDF4(entries);
    entries[0] = 1;
    entries[1] = 0;
    entries[2] = (int)(entries + 3);
    fn_8008FF40((char *)fn_80059AB4() + 0x1614, 0x6d, entries);
    if (entries[1] != 0) return 1;
    km = 0;
    switch ((unsigned char)self[0x18]) {
    case 0:
        fn_801CBF90(fn_801CBBC4(), 0);
        seq->v040(lbl_8046361D + 0x158, 0x11);
        *(int *)(self + 0x5c) = *(int *)(g + 0x84);
        *(unsigned int *)(g + 0x84) = (*(unsigned int *)(g + 0x84) | 0x801f0000) | 8;
        fn_801AFE24();
        fn_802B6570(lbl_8046361D + 0x594);
        self[0x18]++;
        break;
    case 1:
        if (fn_801AFE54() != 0) {
            km = 1;
            *(unsigned int *)(g + 0x84) &= ~1;
            self[0x18]++;
        }
        break;
    case 2: {
        Unk800C4238B *tmp;
        tmp = (Unk800C4238B *)fn_80053C18((void *)fn_8020A620(), *(short *)(self + 0x28));
        seq->v014((char *)tmp + 0xc);
        n = tmp->a; km = tmp->b;
        fn_80058E50(s, &n);
        fn_80093ADC(g, s, 0);
        fn_80095B10(g, s, 1);
        fn_80093AD8(g, s, 1);
        fn_80059668(s, lbl_805595B8);
        self[0x18]++;
        break;
    }
    case 3:
        fn_80058ECC(s, &n);
        fn_8005B5B4(g, &n);
        {
            void *obj = fn_800FFBE0(fn_800651A8() + 4, *(short *)(self + 0x28));
            *(void **)(self + 0x24) = obj;
            if (obj != 0) {
                float v[4];
                fn_8010153C(obj, &n, 0);
                v[0] = lbl_80559488;
                v[2] = lbl_80559488;
                v[1] = fn_8007235C(*(float *)((char *)&n + 0x10));
                seq->v014(&n);
                seq->v01c(v);
                fn_800BB010(1);
                fn_800B2F50(b, 2, 1);
                self[0x18]++;
            }
        }
        break;
    case 4:
        fn_8004E700(seq, &n);
        fn_80093ADC(g, s, 0);
        fn_80095B10(g, s, 1);
        fn_80093AD8(g, s, 1);
        fn_80059668(s, lbl_805595B8);
        p = (Unk800C4238A *)*(void **)(self + 0x24);
        if (p != 0 && p->vt->w0d8() != 0) {
            fn_802A1CCC(self + 0x30, lbl_80559570);
            self[0x18]++;
        }
        break;
    case 5:
        if (((SeqObj *)(self + 0x30))->v014(0) == 1) {
            fn_801AFE18();
            fn_802B6570(lbl_8046361D + 0x59e);
            self[0x18]++;
        }
        break;
    case 6:
        if (fn_801AFE3C() != 0) {
            self[0x18]++;
        }
        break;
    case 7: {
        char *p2;
        *(unsigned int *)(g + 0x84) = *(unsigned int *)(self + 0x5c);
        p2 = (char *)fn_8005FE94(0) + 0x32030;
        if (fn_80181F60(p2 + 0xa04, 0xa04) == 0) {
            fn_80181F4C(p2 + 0xa04, 0xa3c, 1);
            fn_801CBF90(fn_801CBBC4(), 1);
            return 1;
        }
        break;
    }
    }
    if (km != 0) {
        fn_800651A8();
        fn_800662A0();
        fn_800522D8(lbl_80557568, lbl_804D6C54);
        fn_800B14D8(fn_800AEE70(), lbl_804D6C54);
    }
    return 0;
}
