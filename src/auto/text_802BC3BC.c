// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    int x, y, z;
} Vec;

typedef struct {
    float x, y, z;
} FVec;

typedef struct {
    void *vtable;
    Vec field[0x14];
    FVec unk0x554;
    FVec unk0x56c;
} UnkStruct;

extern const float lbl_8055D938[];
extern const float lbl_8055D93C[];
extern char lbl_804AB988[];
extern char __vt__9CVector3f[];
extern void fn_802BC52C();
extern void fn_802BC560();
extern char lbl_804AB988[];
extern void __construct_array(void *, void *, void *, int, int);
