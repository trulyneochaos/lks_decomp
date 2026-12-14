// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    char pad[0xdc];
    float f0;
    float f1;
    float f2;
    float f3;
    char pad2[8];
    unsigned int u0;
    unsigned int u1;
    unsigned int u2;
    unsigned int u3;
} Obj803106FC;

typedef struct {
    Obj803106FC* p;
} Wrapper803106FC;

extern const char lbl_8048B678[];
extern const char lbl_80498D7C[];
extern const char lbl_80498D54[];

void Panic__Q24nw4r2dbFPCciPCce(const char*, int, const char*, ...);
unsigned int __cvt_fp2unsigned(float f);
