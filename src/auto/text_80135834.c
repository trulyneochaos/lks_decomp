// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Vtbl {
    int unk0;
    int unk4;
    void (*dtor)(void *);
} Vtbl;

typedef struct Obj {
    Vtbl *vt;
    unsigned short pad[6];
    unsigned short a;
    unsigned short b;
} Obj;

extern void *fn_800733DC(unsigned long size, void *arg);
extern Vtbl lbl_8049F968;
extern Vtbl lbl_8049F9B4;
extern Obj *lbl_805577B8;
