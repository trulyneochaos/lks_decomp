// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Obj126 {
    char pad0[0x94];
    unsigned char mode;
    char pad1[7];
    float cur;
    float total;
    unsigned int count;
} Obj126;

void fn_80126F4C(Obj126 *o, unsigned int n) {
    o->mode = 3;
    o->count = n;
    if (n == 0) {
        o->cur = o->total;
    } else {
        o->cur = o->total / (float)n;
    }
}
