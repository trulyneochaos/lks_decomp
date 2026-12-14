// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct
{
    unsigned char pad[0x178];
} Unk801C2678;

extern char lbl_804D846C[];
extern char lbl_804D6FC8[];
extern const float lbl_8055BAE0;
extern const float lbl_8055BAE4;
extern const float lbl_8055BAE8;
extern void fn_800721C8(void *, short *, short *);
extern void fn_8006F764(void *, int);
extern void fn_8018A8E4(void);
extern void fn_802E872C(void);
extern const float *fn_80069024(void *);
extern void fn_801AD540(void *);
extern void fn_801AD5A8(void *);
extern void fn_801AD75C(void *, float, float, float);
extern void fn_801AD770(void *, float, float, float);
extern void fn_801AD60C(void *);
extern char *fn_801AD86C(char *);
extern void GXLoadPosMtxImm(void *, int);
extern void GXSetLineWidth(int, int);
extern void fn_80188D54(unsigned char, unsigned char, unsigned char, unsigned char);
extern void fn_8018877C(unsigned char, unsigned char, unsigned char, unsigned char);

void fn_801C2678(char *self)
{
    Unk801C2678 obj;
    short a, b;

    fn_800721C8(lbl_804D846C, &b, &a);
    fn_8006F764(lbl_804D6FC8, 0);
    fn_8018A8E4();
    fn_802E872C();
    fn_801AD540(&obj);
    fn_801AD5A8(&obj);
    fn_801AD75C(&obj, (*(float *)(self + 0x10) + *(float *)(self + 0x18)) * lbl_8055BAE8,
                (*(float *)(self + 0x14) + *(float *)(self + 0x1c)) * lbl_8055BAE8, lbl_8055BAE0);
    fn_801AD770(&obj, *(float *)(self + 0x1c) - *(float *)(self + 0x14),
                *(float *)(self + 0x18) - *(float *)(self + 0x10), lbl_8055BAE4);
    fn_801AD60C(&obj);
    GXLoadPosMtxImm(fn_801AD86C((char *)&obj), 0);
    GXSetLineWidth(0x12, 0);
    fn_80188D54(0xc8, 0xc8, 0xc8, 0xc8);
    fn_8018877C(0, 0, 0, 0x80);
}
