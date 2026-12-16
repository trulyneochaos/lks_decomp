// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { int type; float *p; } Entry;

static inline void emit(Entry *e, float v)
{
  int b = 0;
  if (e->type == 3) {
    if (e->p != 0)
      b = 1;
  }
  if (b) {
    float *p = e->p;
    if (*(int *)p == 1) {
      *(float *)((char *)p + 4) = v;
    }
  }
}
