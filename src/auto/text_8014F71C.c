// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Vec { float x, y, z; } Vec;

typedef struct Obj_8014F71C {
    void *field_0;
    unsigned char pad_4[0x20];
    float f24;
} Obj_8014F71C;

typedef struct Ifc_8014F71C {
    void (*v0)(void);
    void *pad_4;
    void *pad_8;
    void *pad_c;
    void *pad_10;
    void *pad_14;
    void *pad_18;
    void *pad_1c;
    void *pad_20;
    void *pad_24;
    void *pad_28;
    void *pad_2c;
    void (*v30)(struct Ifc_8014F71C *, Vec *);
    void *pad_34;
    void *pad_38;
    void (*v3c)(struct Ifc_8014F71C *, Vec *);
} Ifc_8014F71C;

extern void fn_8014F594(void *a, Vec *v, Vec *m, void *c);
void fn_8014F594f(void *a, float *v, void *m, void *c);
