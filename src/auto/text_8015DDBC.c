// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { float x, y, z; } Vec;

typedef struct {
    char pad[0x7b14];
    float mWeight;
} Big;

typedef struct {
    char pad[0x1a5c];
    float a;
    float b;
    float c;
    float d;
} Anim;

extern float lbl_8055AA80;
extern float lbl_8055AA98;
