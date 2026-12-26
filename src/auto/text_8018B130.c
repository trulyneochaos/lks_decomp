// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    void *vtbl;             // 0x00
    unsigned char state;    // 0x04
    unsigned char pad[3];   // 0x05
    void *tl;               // 0x08
    unsigned char pad2[8];  // 0x0c
    float angle;            // 0x14
} Unk8018B130;

typedef struct {
    float m[3][4];
} Mtx34_;

typedef struct {
    float x;
    float y;
    float z;
} Vec3_;

extern const float lbl_80555C4C;
extern const float lbl_8055B1D4;
extern const float lbl_8055B1C8;
extern const float lbl_8055B1D8;
extern char lbl_804984DC[];
extern char lbl_804984BC[];

extern float fn_8007235C(float);
extern float SinFIdx__Q24nw4r4mathFf(float);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void PSMTXCopy(Mtx34_ *dst, const Mtx34_ *src);
extern void PSMTXConcat(const Mtx34_ *a, const Mtx34_ *b, Mtx34_ *out);
extern void MTX34RotXYZFIdx__Q24nw4r4mathFPQ34nw4r4math5MTX34fff(Mtx34_ *m, float x, float y, float z);
extern void PSMTXTransApply(const Mtx34_ *src, Mtx34_ *dst, float x, float y, float z);
