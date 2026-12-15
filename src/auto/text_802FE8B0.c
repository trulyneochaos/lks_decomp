// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned int u32;
typedef unsigned char bool;

typedef struct ErrObj ErrObj;
typedef struct ErrObjVTable {
    void (*fn0)();
    void (*fn1)();
    void (*fn2)();
    void (*fn3)();
    void (*fn4)(ErrObj *);
} ErrObjVTable;
struct ErrObj {
    ErrObjVTable *vtable;
    unsigned int obj;
};
