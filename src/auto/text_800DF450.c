// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Obj800DF450 {
    char pad00[0x20];
    float f20;
    short h24;
    char pad26[0x12];
    int i38;
    char pad3c[4];
    float f40;
} Obj800DF450;

extern char lbl_8049AF70[];
extern float lbl_80559BA8;
extern float lbl_80559BBC;
void fn_80090740(void *);
void fn_80247A24(void *);
void *fn_800DF450(void *p) {
    float a, b;
    fn_80090740(p);
    *(void **)p = lbl_8049AF70;
    fn_80247A24((char *)p + 0x28);
    b = lbl_80559BBC;
    a = lbl_80559BA8;
    *(float *)((char *)p + 0x20) = a;
    *(short *)((char *)p + 0x24) = 0;
    *(int *)((char *)p + 0x38) = 0;
    *(float *)((char *)p + 0x40) = b;
    return p;
}
