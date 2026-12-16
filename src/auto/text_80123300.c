// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { int type; void *p; } Entry; // dummy
static inline void emit(Entry *e, float v) {
    if (e->type == 3 && e->p != 0 && *(int *)e->p == 1) {
        *(float *)((char *)e->p + 4) = v;
    }
}
