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
    struct {
        int a, b, c;
    } *p;
    unsigned char f8;
};

#define getStr(o) (*(char **)((char *)(o) + 8))

typedef struct {
    char pad[0x19];
    unsigned char f19;
    char pad2[6];
    char str[0x1c];
    int f3c;
    int f40;
    int f44;
} Obj;

#pragma optimize_for_size on
#pragma use_lmw_stmw on
extern "C" int fn_802C4600(Obj *self, CompareObj *other)
{
    if (self->f19 != 0x32)
        return 0;
    if (other->getType() != 8)
        return 0;
    if (self->f3c != other->p->a)
        return 0;
    if (self->f40 != other->p->b)
        return 0;
    if (self->f44 != other->p->c)
        return 0;
    if (strcmp(self->str, *(char **)((char *)other + 0x8)) != 0)
        return 0;
    other->f8 = 1;
    return 1;
}
