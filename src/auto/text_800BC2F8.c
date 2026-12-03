// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct VT VT;
struct VT {
    char pad[0xa0];
    void (*f)(void *, float, float);
};
typedef struct Obj Obj;
struct Obj {
    VT *vt;
};
