// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    float w;
    int id;
} Entry_800A0904;

typedef struct Unk_800A0904 {
    unsigned short count;
    unsigned char pad[2];
    Entry_800A0904 e[1];
} Unk_800A0904;

typedef struct {
    float x, y, z;
} Vec3_800A0904;

typedef struct {
    float x, y, z, w;
} Vec4_800A0904;

typedef struct {
    void *vtable;
    int f04;
    int f08;
    int f0c;
    int f10;
    int f14;
    void (*f18)(void *, void *);
    void (*f1c)(void *, void *);
    void (*f20)(void *, void *);
} Obj_800A0904;

void **fn_800AEE70(void);
int fn_8009FE70(void **p);
void *fn_8009FEA4(char *h);
void *fn_800B4290(void *a, void *b);
int fn_80056DBC(void *a, void *b);
int fn_80056CB4(void *a, void *b);
int fn_800BB1AC(void *a);
void fn_800A0060(void *out, void *h);
float fn_8008D2C0(Vec4_800A0904 *a, Vec4_800A0904 *b, Vec4_800A0904 *c);
int fn_80050384(void);

