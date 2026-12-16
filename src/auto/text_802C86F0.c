// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned char u8;
typedef unsigned short u16;

typedef struct {
    float x;
    float y;
    float z;
    u8 unk0C[0x28];
    u16 unk34;
    u16 unk36;
    u16 unk38;
    u8 unk3A;
    u8 unk3B;
    u8 unk3C;
    u8 unk3D;
    u8 unk3E;
    u8 unk3F;
    u8 unk40;
    u8 unk41;
    u8 unk42;
    u8 unk43;
    u8 unk44;
    u8 unk45[0xb];
} Sub802C86F0;

typedef struct {
    int unk0;
    Sub802C86F0 *unk4;
} Slot802C86F0;

typedef struct {
    int unk0;
    int unk4;
    u8 unk8;
    u8 unk9;
} Time802C86F0;

extern int fn_80158654(void);
extern int fn_8015DFD0(char *);
extern int fn_802E57FC(Slot802C86F0 *);
extern char *fn_802E5818(Slot802C86F0 *, int);
extern void fn_801B6EC4(void *, int);
extern void *fn_8005631C(void *, int);
extern int fn_80099334(void);
extern void fn_80099774(int, u8 *, u8 *);
extern void __construct_array(void *, void *, void *, int, int);
extern int fn_802E583C(float, Sub802C86F0 *, void *);
extern float PSVECMag(void *);
extern void fn_802C8AEC(void *, int, int, float *);
extern void __destroy_arr(void *, void *, int, int);
extern void dtor_802C8AAC(void *, int);
extern void fn_802C8A9C(void **);
extern int lbl_80557B9C;
extern int lbl_80557568;
extern float lbl_8055DA84;
extern float lbl_8055DA98;
extern float lbl_8055DA9C;
extern double lbl_8055DAA0;

static inline float u32_to_float(unsigned int v)
{
    union {
        unsigned int w[2];
        double d;
    } c;
    c.w[1] = 0x43300000;
    c.w[0] = v;
    return (float)(c.d - lbl_8055DAA0);
}
