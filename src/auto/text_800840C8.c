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

int fn_80372564(const WordPair*);
void fn_80372514(WordPair*, const WordPair*);
HandleTarget* fn_80372590(const WordPair*);
int fn_8036CB80(void*);

void fn_800840C8(char* p)
{
    WordPair buf;
    int r;

    if (fn_80372564((WordPair*)(p + 4)) == 0) {
        r = 0;
    } else {
        fn_80372514(&buf, (WordPair*)(p + 4));
        r = (int)fn_80372590(&buf);
    }
    if (r != 0) {
        fn_8036CB80((void*)r);
    }
}
