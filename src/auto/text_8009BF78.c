// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Vec { float x, y, z; } Vec;
typedef struct { float x, y, z; } Vec3 __attribute__((aligned(8)));
typedef struct Vec4 { float x, y, z, w; } Vec4;

extern unsigned char lbl_80557039;
extern float lbl_80557678;
extern float lbl_804D9980[];
extern float lbl_80554F9C;
extern char lbl_80497333[];
extern char lbl_8049730C[];

extern char *fn_80064C80(void *p, int a);
extern void *fn_80090FAC(void);
extern void *fn_801BB5A8(void);
extern void fn_80064668(void *a, void *b);
extern float fn_800591F0(void);
extern void fn_80090DB8(void *out, void *a, void *b, float t);
extern void fn_8008A0A4(void *p, void *v);
extern void fn_8008A0DC(void *p, void *v);
extern void fn_8008A0C0(void *p, void *v);
extern void fn_8008A058(void *p);
extern void fn_80089DA8(void *p, void *v);
extern void fn_8009897C(void *dst, void *a, void *b);
extern void fn_80072780(void *a, void *b);
extern void fn_8004BDB4(void *dst, void *src);
extern void fn_80310628(void *m, float a, float b, float c, float d, float e, float f);
extern void fn_803106FC(void *p, float a, float b, float c, float d);
extern void fn_801BBF80(void *self, float f);
extern float fn_801BBF3C(void *self);
extern void fn_801BBF3C_wrap(void);
extern void *fn_80095E60(void *p);
extern float fn_800911EC(void *p, float x);
extern float fn_80091204(void *p, float x);
extern void fn_80091108(void *self, void *b);
extern void fn_802D7DF0(void);
extern void fn_800651A8(void);
extern int fn_800683D8(void);
extern void fn_8004CCE0(float *p, float a, float b, float c);
extern void *fn_80099334(void);
extern void fn_801BBE70(void *self, float a, float b, void *c);
extern void PSVECCrossProduct(void *a, void *b, void *c);
extern void PSMTXIdentity(float *m);
extern float fn_803D4D30(void *a, float f);
extern void Panic__Q24nw4r2dbFPCciPCce(int b, char *file, int line, char *fmt, char *msg, char *exp);

#pragma push
#pragma paired on
#pragma ppc_ps on
typedef float v2sf_8009BF78 __attribute__((mode(V2SF)));
#pragma pop
typedef float v4f_8009BF78 __attribute__((ext_vector_type(4)));

#define PS_ADD(p, q) (*(v4f_8009BF78 *)(p) + *(v4f_8009BF78 *)(q))
