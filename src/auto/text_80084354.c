// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    unsigned int unk_0x0;
    unsigned int unk_0x4;
    unsigned int generation;
} HandleTarget;

typedef struct {
    unsigned int generation;
    HandleTarget* target;
} WordPair;

typedef struct {
    float m[3][4];
} Mtx34;

typedef struct {
    float x;
    float y;
    float z;
} Vec3;

int IsValid__Q34nw4r2ef10HandleBaseCFv(const WordPair* handle);
void __ct__Q34nw4r2ef10HandleBaseFRCQ34nw4r2ef10HandleBase(WordPair* dst, const WordPair* src);
HandleTarget* GetPtr__Q34nw4r2ef10HandleBaseCFv(const WordPair* handle);
void SetRootMtx__Q34nw4r2ef6EffectFRCQ34nw4r4math5MTX34(void* self, void* arg);
void PSMTXCopy(Mtx34* dst, const Mtx34* src);
void PSMTXConcat(const Mtx34* a, const Mtx34* b, Mtx34* out);
void MTX34RotXYZFIdx__Q24nw4r4mathFPQ34nw4r4math5MTX34fff(Mtx34* m, float a, float b, float c);

extern float lbl_80558AD8;
