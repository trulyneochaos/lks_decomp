// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    void* unk0;
    void* vt;
    void* slot[7];
} Unk;

extern void* lbl_804AA9A4[];
extern void* fn_80277664(void);
extern void fn_80278358(void*, void*);
extern void __dl__FPv(void*);
void* fn_80298E34(void* p, int n) {
    int i, j;
    char* q = (char*)p;
    if (p != 0) {
        *(void***)((char*)p + 8) = lbl_804AA9A4;
        for (i = 0; i < 2; i++) {
            for (j = 0; j < 4; j++) {
                void* v = *(void**)(q + 0xc);
                if (v != 0) {
                    fn_80278358(fn_80277664(), v);
                }
                q += 4;
            }
            q += 0x10;
        }
        if (n > 0) {
            __dl__FPv(p);
        }
    }
    return p;
}
