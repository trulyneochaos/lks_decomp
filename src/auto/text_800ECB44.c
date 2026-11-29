// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float lbl_80559F94;
typedef struct ObjVt { int pad[6]; void (*f)(void *, float *); } ObjVt;
typedef struct Obj { ObjVt *vt; } Obj;
typedef struct Holder { int pad[4]; Obj *o; } Holder;
int fn_800ECB44(char *p) {
    float v[3];
    void *o = *(void **)(p + 0x10);
    (*(void (**)(void *, float *))(*(char **)o + 0x18))(o, v);
    return (int)(lbl_80559F94 + v[1]);
}
