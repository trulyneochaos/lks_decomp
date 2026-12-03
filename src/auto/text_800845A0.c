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
