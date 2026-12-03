// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Vtbl { char pad[0x23C]; unsigned short (*get)(void *); } Vtbl;
typedef struct Obj { Vtbl *vtbl; } Obj;

extern void *fn_80122A28(void *, void *, int);
int fn_802670F8(int *self)
{
    char *r;
    char *obj;
    int v;
    int ok;

    r = fn_80122A28(self, 0, 2);
    obj = 0;
    if (r != 0)
        obj = r - 0xC;
    if (obj == 0)
        return 0;
    v = (*(unsigned short (*)(void *))((*(int **)obj)[0] + 0x23C))(obj);
    ok = 0;
    if (self[0] == 3 && self[1] != 0)
        ok = 1;
    if (ok && *(int *)self[1] == 0)
        *(int *)(self[1] + 4) = v;
    return 1;
}
