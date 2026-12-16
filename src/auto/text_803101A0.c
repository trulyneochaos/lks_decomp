// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_8048B678[];
extern char lbl_80498D7C[];
extern char lbl_80498D54[];

typedef struct {
    char pad0[0x70];
    unsigned int flags;
    char pad1[0xc];
    float v1[3];
    float v2[3];
    float v3[3];
    float v4;
} Obj803101A0;

typedef struct {
    int type;
    float f1[3];
    float f2[3];
    float f3[3];
    float f4;
} Arg803101A0;

typedef struct {
    Obj803101A0 *obj;
} Self803101A0;
