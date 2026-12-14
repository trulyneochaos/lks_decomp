// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
extern "C" int strcmp(const char *, const char *);

struct CompareObj {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual int getType();
    char pad[0x1c];
    char str[0x1c];
    int f3c, f40, f44;
};

typedef struct {
    char pad[0x20];
    char str[0x1c];
    int f3c;
    int f40;
    int f44;
} Obj;

typedef struct {
    void **vtable;
    char pad[0x1c];
    char str[0x1c];
    int f3c;
    int f40;
    int f44;
} VObj;

#pragma optimize_for_size on
#pragma use_lmw_stmw on
int fn_802C4B10(Obj *self, VObj *other)
{
    if (((int (*)(VObj *))other->vtable[12])(other) != 8)
        return 0;
    if (other->f3c != self->f3c)
        return 0;
    if (other->f40 != self->f40)
        return 0;
    if (other->f44 != self->f44)
        return 0;
    return strcmp(other->str, self->str) == 0;
}
