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
void fn_8036CD64(void*);
void fn_8036CB80(void*);
char* fn_8036D894(void);
void fn_8036DF90(void*, void*);

void fn_8008404C(char* p)
{
    WordPair buf;
    HandleTarget* r;

    if (IsValid__Q34nw4r2ef10HandleBaseCFv((WordPair*)(p + 4)) == 0) {
        r = 0;
    } else {
        __ct__Q34nw4r2ef10HandleBaseFRCQ34nw4r2ef10HandleBase(&buf, (WordPair*)(p + 4));
        r = GetPtr__Q34nw4r2ef10HandleBaseCFv(&buf);
    }
    if (r != 0) {
        fn_8036CD64(r);
        fn_8036CB80(r);
        fn_8036DF90(fn_8036D894(), r);
    }
}
