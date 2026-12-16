// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { int type; void *p; } Entry; // dummy
static inline void emit(Entry *e, float v) {
    int b = 0;
    if (e->type == 3) {
        if (e->p != 0) b = 1;
    }
    if (b) {
        void *p = e->p;
        if (*(int *)p == 1) {
            *(float *)((char *)p + 4) = v;
        }
    }
}

void fn_80123300(float *src, Entry *e) {
    emit(&e[0], src[0]);
    emit(&e[3], src[1]);
    emit(&e[6], src[2]);
    emit(&e[9], src[3]);
    emit(&e[12], src[4]);
    emit(&e[15], src[5]);
    emit(&e[18], src[6]);
    emit(&e[21], src[7]);
    emit(&e[24], src[8]);
    emit(&e[27], src[9]);
    emit(&e[28], src[10]);
    emit(&e[29], src[11]);
}
