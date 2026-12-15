// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { char* name[4]; } Tbl801DFB18;
typedef struct { float x, y, z; } Vec3;
typedef struct {
    int type;
    float valA;
    int pad;
    int modeA;
    int modeB;
    int field10;
    int field14;
    float valB;
} Arg801DFB18;

typedef struct { char pad[0x10]; char* sub; } Parent801DFB18;

typedef struct {
    void** vtbl;
    int (*getSub)(void*);
    void (*setPos)(void*, Vec3*);
} SubVtbl801DFB18;

typedef struct {
    void** vtbl;
    int (*getVal)(void*);
} ObjVtbl801DFB18;

extern Tbl801DFB18 lbl_80473358;
extern const char lbl_8049D6D8[];
extern const char lbl_8049D6C8[];
extern const char *lbl_80555040;
extern void (*lbl_805575D8)(void*, const char*);
extern void* lbl_805575DC;
extern const float lbl_8055BED4;
extern void OSReport(const char* format, ...);
extern int sprintf(char* str, const char* format, ...);
extern void* fn_80122A28(void*, void*, int);
extern void fn_800EC8F4(void*, Vec3*);
extern void fn_800EC924(void*, Vec3*);
extern void fn_800ECF50(Vec3*, Vec3*, void*, float, int);
