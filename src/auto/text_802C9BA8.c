// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Vec3 { float x, y, z; } Vec3;

typedef struct {
    unsigned char f0[4];
    unsigned char flags;
    int state;
    short id;
    int f10;
} S9BA8;

typedef struct {
    void *vtable;
} GObj;

typedef struct {
    void *vtable;
    void *pad;
    int f8;
} GObj2;

typedef struct {
    unsigned char pad[0x404];
    short f404;
    short f406;
} Mob;

#define OBJ_GETPOS(o, out) ((void (*)(void *, void *))(*(void ***)(o))[6])((o), (out))
