// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    float x, y, z;
} Vec3_801DD1E8;

typedef struct {
    int type;
    float value;
} Dd1e8Sub;

typedef struct {
    int state;
    Dd1e8Sub *a;
    int state2;
    Dd1e8Sub *b;
    int state3;
    Dd1e8Sub *c;
} Dd1e8Obj;

typedef struct {
    char pad0[0x238];
    void (*v238)(void *, Vec3_801DD1E8 *);
} Dd1e8Vtbl;
