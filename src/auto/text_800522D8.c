// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { float x, y, z; } Vec3;
typedef struct { float x, y, z, w; } Vec4;

typedef struct {
    char pad0[0x760];
    void *slots[0x144];
} Obj522D8;

void *fn_8014EDAC(void *);
void *fn_8015371C(void);
int fn_8004E370(void *obj, int idx);
short fn_8014D6A0(void *);
int fn_8004DB88(void *p, int mask);
float fn_80052474(void *a, void *v);
short fn_8004B504(void *);
void fn_801B7B5C(void *p, int b, int c);
void *fn_80153EB4(void *a, int b);
void fn_80050034(void *self, void *pos);
void fn_8004B924(void *p);
extern short lbl_8055756C;
extern char lbl_80557800[];
