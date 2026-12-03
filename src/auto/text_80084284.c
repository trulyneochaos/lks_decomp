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

int fn_80372564(const WordPair* handle);
void fn_80372514(WordPair* dst, const WordPair* src);
HandleTarget* fn_80372590(const WordPair* handle);

void fn_80084284(char* self, float* out) {
    WordPair pair;
    WordPair pair2;
    HandleTarget* target;
    int valid;

    if (fn_80372564((WordPair*)(self + 4)) == 0) {
        valid = 0;
    } else {
        if (fn_80372564((WordPair*)(self + 4)) == 0) {
            target = 0;
        } else {
            fn_80372514(&pair, (WordPair*)(self + 4));
            target = fn_80372590(&pair);
        }
        valid = target != 0;
    }
    if (valid != 0) {
        if (fn_80372564((WordPair*)(self + 4)) == 0) {
            target = 0;
        } else {
            fn_80372514(&pair2, (WordPair*)(self + 4));
            target = fn_80372590(&pair2);
        }
        out[0] = *(float*)((char*)target + 0x60);
        out[1] = *(float*)((char*)target + 0x70);
        out[2] = *(float*)((char*)target + 0x80);
    }
}
