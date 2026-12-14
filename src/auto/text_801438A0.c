// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Vec { float x, y, z; } Vec;

typedef struct Msg64 {
    void *vtable;
    char pad[0x34];
    void (*unk38)(void *);
} Msg64;

int fn_801336B4(int *);
int fn_8013389C(int *, int *, int *);
int fn_80139EE0(int, int);
int fn_80139C20(int, Vec *, float);
int fn_801CBBC4(void);
int fn_801CC000(int, int, int);
int fn_801CC67C(int, int);
int fn_8004BDB4(int, int *);

extern float lbl_8055A8B0;
extern float lbl_8055A8C8;
