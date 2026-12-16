// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Vec800BA704 { float x, y, z; } Vec800BA704;
typedef struct Vt800BA704 {
    char pad[0x20];
    void (*f20)(void *, float *, float *);
    char pad24[0x14];
    void (*f38)(void *, int, int);
    char pad3c[0xc];
    void (*f44)(void *, float);
    float (*f48)(void *);
    char pad4c[0x0c];
    short (*f50)(void *, int);
} Vt800BA704;
typedef struct Obj800BA704 {
    Vt800BA704 *vt;
    char pad4[0x1c];
    char *ptr;
    char pad24[0x10];
    void *sub;
} Obj800BA704;
#pragma cplusplus on
