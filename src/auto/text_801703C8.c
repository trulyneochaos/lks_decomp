typedef struct B { int tag; int val; } B;
typedef struct A { int type; B* p; } A;
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_801703C8(A* a, int v) {
    int ok = 0;
    if (a->type == 3 && a->p != 0) ok = 1;
    if (ok && a->p->tag == 0) {
        a->p->val = v;
        return 1;
    }
    return 0;
}
