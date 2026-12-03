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
void fn_8036D4B8(void* self, void* arg);

void fn_800845A0(char* self, void* arg) {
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
        fn_8036D4B8(target, arg);
    }
}
