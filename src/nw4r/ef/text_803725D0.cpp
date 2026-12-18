typedef struct {
    unsigned int unk_0x0;
    unsigned int unk_0x4;
    unsigned int generation;
} HandleTarget;

typedef struct {
    unsigned int generation;
    HandleTarget* target;
} WordPair;

extern "C" {
void __ct__Q34nw4r2ef10HandleBaseFv(int* p);

void __ct__Q34nw4r2ef10HandleBaseFRCQ34nw4r2ef10HandleBase(WordPair* dst, const WordPair* src);

void __ct__Q34nw4r2ef10HandleBaseFPQ34nw4r2ef12LinkedObject(WordPair* handle, HandleTarget* target);

void __as__Q34nw4r2ef10HandleBaseFRCQ34nw4r2ef10HandleBase(WordPair* dst, const WordPair* src);

int IsValid__Q34nw4r2ef10HandleBaseCFv(const WordPair* handle);

HandleTarget* GetPtr__Q34nw4r2ef10HandleBaseCFv(const WordPair* handle);

extern char lbl_804B0F00[];
void fn_803725D0(int* p) {
    p[7] = (int)lbl_804B0F00;
}
}
