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

struct G3dObjVtbl {
    void *slots[7];
    TypeObj (*GetTypeObj)(G3dObj *);
    const char *(*GetTypeName)(G3dObj *);
};

extern int GetTypeObj__Q34nw4r3g3d6ScnMdlCFv(void *);
int fn_802F4CB4(void *self)
{
    int (*vt)[5] = *(int (**)[5])self;
    int obj = ((int (*)(void *))(*vt)[5])(self);
    char *name = ((char *(*)(int))((int *)obj)[4])(obj);
    return (int)(name + 4);
}
