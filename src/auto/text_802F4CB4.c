// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct G3dObj G3dObj;
typedef struct TypeObj TypeObj;

struct TypeObj {
    const char *mpName;
};

struct G3dObj {
    void *vtable;
};

struct Vtbl {
    void *slots[5];
    TypeObj *(*GetTypeObj)(G3dObj *);
};

const char *fn_802F4CB4(G3dObj *self)
{
    TypeObj *obj = ((struct Vtbl *)*(void **)self)->GetTypeObj(self);
    return obj->mpName + 4;
}
