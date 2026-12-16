// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    float x, y, z;
} Vec3;

typedef struct Obj80151144 {
    char pad0[4];
    void *v4;
    char pad8[0x80];
    int state88;
    char pad8c[8];
    int cnt94;
    char pad98[0x10];
    void *perm;
    void *vac;
} Obj80151144;

typedef struct VT151144 {
    char pad[0x18];
    int (*f18)(void *);
    char pad1c[0x10];
    void (*f2c)(void *, void *);
    void (*f30)(void *, void *);
} VT151144;
