// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Vec3 { float x, y, z; } Vec3;

typedef struct {
    void *vt;
    Vec3 field0;
    Vec3 fieldC;
    Vec3 field18;
    int count;
    int limit;
} Obj;

extern float lbl_8055AA5C;
extern double lbl_8055AA60;
