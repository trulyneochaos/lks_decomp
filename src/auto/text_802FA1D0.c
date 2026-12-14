// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct UnkVtable UnkVtable;
typedef struct UnkObj UnkObj;

struct UnkObj {
    UnkVtable* vtable; // at 0x0
};

struct UnkVtable {
    void* slots[8]; // virtual functions, one word each
};

int fn_802FA1D0(UnkObj* self) {
    int (*fn)(void*) = (int (*)(void*)) ((void**) ((void**) (*(void***) self)))[5];
    return fn(self) + 4;
}
