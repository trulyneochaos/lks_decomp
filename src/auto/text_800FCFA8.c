// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned char u8;
typedef unsigned int u32;

typedef struct Obj3C {
    u32 f0;
    u32 f4;
    float f8;
    u32 fC;
    u8 f10;
    u32 f14;
    u32 f18;
} Obj3C;

typedef struct GObj {
    u32 pad0[4];
    float x;
    float y;
} GObj;

typedef struct VT {
    void *dummy[4];
    void *(*getList)(void *);
} VT;

typedef struct Node {
    u8 pad0[0x300];
    void *field300; /* 0x300 */
} Node;

extern u32 lbl_8045C1D8;

void *List_GetNext__Q24nw4r2utFPCQ34nw4r2ut4ListPCv(void *, void *);
extern Obj3C *fn_8005E180(void);
extern void fn_80059AB4(void);
extern int fn_8005FE94(int);
extern int fn_80181F60(char *, int);
extern int fn_8020C8D4(char *, u8, u8);
extern void fn_800A371C(void *, int, int);

void fn_800FCFA8(void *self)
{
    Obj3C *o;
    GObj *g;
    void *list;
    Node *node;
    int prev;
    u8 a;
    u8 b;
    int cmp;
    Obj3C tmp;

    o = fn_8005E180();
    g = (GObj *)(void *)&lbl_8045C1D8;
    tmp.f0 = o->f0;
    tmp.f4 = o->f4;
    tmp.f8 = o->f8;
    tmp.fC = o->fC;
    tmp.f10 = o->f10;
    tmp.f14 = o->f14;
    tmp.f18 = o->f18;
    a = ((u8 *)&tmp)[0];
    b = ((u8 *)&tmp)[1];
    fn_80099774(&tmp);
    list = (*(VT **)self)->getList(self);
    prev = 0;
    while ((node = List_GetNext__Q24nw4r2utFPCQ34nw4r2ut4ListPCv(list, (void *)prev)) != 0) {
        int r;
        prev = (int)node;
        if (node->field300 != 0) {
            int id = *(int *)((char *)node->field300 + 8);
            if (id != -1) {
                cmp = fn_80181F60((char *)fn_8005FE94(0) + 0x32030, id);
            } else {
                cmp = 1;
            }
        } else {
            cmp = 1;
        }
        r = fn_8020C8D4(node->field300, b, a);
        if (cmp != 0 && r != 0) {
            fn_800A371C(node, 0, 1);
            continue;
        }
        fn_800A371C(node, 0, 0);
    }
}
