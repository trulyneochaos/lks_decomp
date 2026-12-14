// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    float x, y, z;
} Vec3;

typedef struct {
    int unk_0x00;
    Vec3 pos;
    int pad_0x10[8];
    int count;
    int limit;
} Obj;

extern float lbl_8055AA5C;
extern void fn_80072390(Vec3 *v);
