// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Fn80083E38_Vt Fn80083E38_Vt;

struct Fn80083E38_Vt {
    char pad[8];
    void (*fn)(void *, void *);
    void *(*get)(const void *, const void *);
};

typedef struct Fn80083E38_S {
    char field_0[4];
    char field_4[0xc];
    char field_10[0x10];
    Fn80083E38_Vt *vt;
} Fn80083E38_S;

void *List_GetNext__Q24nw4r2utFPCQ34nw4r2ut4ListPCv(void *, void *);
void List_Remove__Q24nw4r2utFPQ34nw4r2ut4ListPv(void *, void *);
void List_Append__Q24nw4r2utFPQ34nw4r2ut4ListPv(void *, void *);
void *fn_80083E38(char *self);

void *fn_80083E38(char *self)
{
    Fn80083E38_S *p;
    void *res;

    p = *(Fn80083E38_S **)(self + 8);
    if (p == 0) {
        return 0;
    }
    res = List_GetNext__Q24nw4r2utFPCQ34nw4r2ut4ListPCv(&p->field_4, 0);
    if (res == 0) {
        return 0;
    }
    p->vt->fn(p, res);
    List_Remove__Q24nw4r2utFPQ34nw4r2ut4ListPv(&p->field_4, res);
    List_Append__Q24nw4r2utFPQ34nw4r2ut4ListPv(&p->field_10, res);
    return res;
}
