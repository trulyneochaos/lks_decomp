// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80086ABC(void*, int, int*);
void fn_8007FABC(char* p, int* a, int b) {
    int v;
    void* q = p + 0xb8;
    v = *a;
    fn_80086ABC(q, b, &v);
}
extern void fn_80086ABC(void*, int, int*);
static inline void h_8007FABC(void* o, int b, int* a) {
    int v = *a;
    fn_80086ABC(o, b, &v);
}
