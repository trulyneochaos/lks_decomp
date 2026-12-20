// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Vec { float x, y, z; } Vec;
typedef struct { float w; int id; } Entry;
typedef struct { unsigned short count; Entry e[0xc4]; } Holder;
typedef struct { int a; int b; int c; float d; } Buf;
typedef struct Obj Obj;
typedef struct { char pad[0x23c]; int (*getType)(Obj *); } Vt;
struct Obj { Vt *vt; char pad[0x14]; unsigned int id; };
extern void OSReport(const char *, ...);
extern void __construct_array(void *, void *, void *, int, int);
extern void __destroy_arr(void *, void *, int, int);
extern void fn_8009FE58(void);
extern void dtor_800566D4(void);
extern void fn_800724AC(void *);
extern void fn_800A9B3C(void *);
extern void dtor_800AA734(void);
extern unsigned short fn_800A04B0(unsigned short *, void *, int, float);
extern void *fn_8009FF6C(void *);
extern int fn_800A9DC0(void *);
extern void fn_800AC1F8(void *, void *, void *, int);
extern float PSVECMag(Vec *);
extern void PSVECNormalize(Vec *, Vec *);
extern char lbl_80461A84[];
extern char lbl_80499970[];
extern float lbl_80559350;
extern float lbl_80559354;
extern float lbl_80559358;
extern float lbl_8055935C;
