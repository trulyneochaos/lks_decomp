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

int IsValid__Q34nw4r2ef10HandleBaseCFv(const WordPair* handle);
void __ct__Q34nw4r2ef10HandleBaseFRCQ34nw4r2ef10HandleBase(WordPair* dst, const WordPair* src);
HandleTarget* GetPtr__Q34nw4r2ef10HandleBaseCFv(const WordPair* handle);
void SetRootMtx__Q34nw4r2ef6EffectFRCQ34nw4r4math5MTX34(void* self, void* arg);

void fn_800845A0(char* self, void* arg) {
    WordPair pair;
    WordPair pair2;
    HandleTarget* target;
    int valid;

    if (IsValid__Q34nw4r2ef10HandleBaseCFv((WordPair*)(self + 4)) == 0) {
        valid = 0;
    } else {
        if (IsValid__Q34nw4r2ef10HandleBaseCFv((WordPair*)(self + 4)) == 0) {
            target = 0;
        } else {
            __ct__Q34nw4r2ef10HandleBaseFRCQ34nw4r2ef10HandleBase(&pair, (WordPair*)(self + 4));
            target = GetPtr__Q34nw4r2ef10HandleBaseCFv(&pair);
        }
        valid = target != 0;
    }
    if (valid != 0) {
        if (IsValid__Q34nw4r2ef10HandleBaseCFv((WordPair*)(self + 4)) == 0) {
            target = 0;
        } else {
            __ct__Q34nw4r2ef10HandleBaseFRCQ34nw4r2ef10HandleBase(&pair2, (WordPair*)(self + 4));
            target = GetPtr__Q34nw4r2ef10HandleBaseCFv(&pair2);
        }
        SetRootMtx__Q34nw4r2ef6EffectFRCQ34nw4r4math5MTX34(target, arg);
    }
}
