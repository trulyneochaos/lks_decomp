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

int IsValid__Q34nw4r2ef10HandleBaseCFv(const WordPair*);
void __ct__Q34nw4r2ef10HandleBaseFRCQ34nw4r2ef10HandleBase(WordPair*, const WordPair*);
HandleTarget* GetPtr__Q34nw4r2ef10HandleBaseCFv(const WordPair*);
int fn_8036CB80(void*);

void fn_800840C8(char* p)
{
    WordPair buf;
    int r;

    if (IsValid__Q34nw4r2ef10HandleBaseCFv((WordPair*)(p + 4)) == 0) {
        r = 0;
    } else {
        __ct__Q34nw4r2ef10HandleBaseFRCQ34nw4r2ef10HandleBase(&buf, (WordPair*)(p + 4));
        r = (int)GetPtr__Q34nw4r2ef10HandleBaseCFv(&buf);
    }
    if (r != 0) {
        fn_8036CB80((void*)r);
    }
}
