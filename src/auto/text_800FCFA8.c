// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned char u8;
typedef unsigned int u32;

typedef struct Obj3C {
    u32 f0;
    u32 f4;
    float f8;
    u32 fC;
    u8 f10;
    u32 f14;
    u32 f18;
} Obj3C;

typedef struct GObj {
    u32 pad0[4];
    float x;
    float y;
} GObj;

typedef struct VT {
    void *dummy[4];
    void *(*getList)(void *);
} VT;

typedef struct Node {
    u8 pad0[0x300];
    void *field300; /* 0x300 */
} Node;

extern u32 lbl_8045C1D8;

void *List_GetNext__Q24nw4r2utFPCQ34nw4r2ut4ListPCv(void *, void *);
extern Obj3C *fn_8005E180(void);
extern void fn_80099774(Obj3C *);
extern int fn_8005FE94(int);
extern int fn_80181F60(void *, int);
extern int fn_8020C8D4(void *, int, int);
extern void fn_800A371C(void *, int, int);
