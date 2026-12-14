// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct GetTypeNameVt {
    void (*pad0)(void);
    void (*pad1)(void);
    void (*pad2)(void);
    void (*pad3)(void);
    void (*pad4)(void);
    void* (*v05)(void);
} GetTypeNameVt;

typedef struct GetTypeNameObj {
    GetTypeNameVt* vt;
} GetTypeNameObj;

typedef struct GetTypeNameObj2 {
    struct {
        char pad[0x14];
        int (*fn)(void);
    }* vt;
} GetTypeNameObj2;

int fn_803058C4(GetTypeNameObj* obj) {
    GetTypeNameVt* vt = obj->vt;
    void* name = vt->v05();
    return (int)name + 4;
}
