// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Cnt Cnt;
typedef struct Mgr Mgr;

struct Cnt {
    int unk0;
    int unk4;
    int unk8;
    int unkC;
    int unk10;
    int unk14;
    int unk18;
};

struct Mgr {
    void *vt;
    Cnt *cnt;
    int unk8;
    int unkC;
    int unk10;
    float val;
};

extern float lbl_80558B18;
extern int lbl_805575D8(int, int);
extern int fn_80181410(Mgr *, int);
