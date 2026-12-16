// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float w; int id; } Entry;
typedef struct { unsigned short count; Entry e[0xc4]; } Holder;
typedef struct { char *name[4]; } NameTbl801EB050;
typedef struct { int a; int b; int c; float d; } Buf801EB050;
typedef struct { int type; int *p; int type2; int val; char pad[0x18]; int vtype; float vval; } Arg801EB050;
typedef struct Obj801EB050 Obj801EB050;
typedef struct { char pad[0x23c]; int (*getType)(Obj801EB050 *); } Vt801EB050;
struct Obj801EB050 { Vt801EB050 *vt; char pad[0x14]; unsigned int id; };
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern char *lbl_80473548[4];
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern const char *lbl_80555040;
extern float lbl_8055BF74;
extern float lbl_8055BF7C;
extern int sprintf(char *str, const char *fmt, ...);
extern void OSReport(const char *fmt, ...);
extern void fn_801813B0(void *, void *);
extern void fn_8009FE58(void);
extern void dtor_800566D4(void);
extern void __construct_array(void *, void *, void *, int, int);
extern void __destroy_arr(void *, void *, int, int);
extern unsigned short fn_800A04B0(unsigned short *, void *, int, float);
extern unsigned int fn_8009FE70(void *);
extern char *fn_8009FF6C(void *);
extern int fn_801151D0(void *);

int fn_801EB050(Arg801EB050 *args)
{
    char buf1[64];
    char buf2[64];
    Holder holder;
    Buf801EB050 vec;
    NameTbl801EB050 n1;
    NameTbl801EB050 n2;
    int t;
    unsigned short type;
    int id;
    float best;
    float f;
    char *obj;
    unsigned short i;
    Entry *e;
    int r;
    int *q;

    if (args->type2 == 0) {
        t = args->val;
    } else {
        n1 = *(NameTbl801EB050 *)lbl_80473548;
        sprintf(buf1, lbl_8049D6D8, n1.name[args->type2]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf1);
        }
        OSReport(lbl_8049D6C8, buf1);
        OSReport(lbl_80555040);
        t = 0;
    }
    type = t;
    id = -1;
    fn_801813B0((char *)args + 0x10, &vec);
    if (args->vtype == 1) {
        f = args->vval;
    } else {
        n2 = *(NameTbl801EB050 *)lbl_80473548;
        sprintf(buf2, lbl_8049D6D8, n2.name[args->vtype]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf2);
        }
        OSReport(lbl_8049D6C8, buf2);
        OSReport(lbl_80555040);
        f = lbl_8055BF74;
    }
    holder.count = 0;
    __construct_array(&holder.e[0], fn_8009FE58, dtor_800566D4, 8, 0xc4);
    fn_800A04B0(&holder.count, &vec, 0x3c0, f);
    best = lbl_8055BF7C;
    for (i = 0; i < holder.count; i++) {
        if (holder.count <= i)
            e = 0;
        else
            e = &holder.e[i];
        if (fn_8009FE70(e) == 6) {
            obj = fn_8009FF6C(e);
            if (obj != 0) {
                if (type == (unsigned short)((int (*)(void *))(*(void ***)obj)[0x23c / 4])(obj)) {
                    if (fn_801151D0(obj) != 0) {
                        if (best > e->w) {
                            best = e->w;
                            id = *(int *)(obj + 0x18);
                        }
                    }
                }
            }
        }
    }
    if (id == -1) {
        for (i = 0; i < holder.count; i++) {
            if (holder.count <= i)
                e = 0;
            else
                e = &holder.e[i];
            if (fn_8009FE70(e) != 6) {
                obj = fn_8009FF6C(e);
                if (obj != 0) {
                    if (type == (unsigned short)((int (*)(void *))(*(void ***)obj)[0x23c / 4])(obj)) {
                        if (fn_801151D0(obj) != 0) {
                            if (best > e->w) {
                                best = e->w;
                                id = *(int *)(obj + 0x18);
                            }
                        }
                    }
                }
            }
        }
    }
    r = 0;
    if (args->type == 3 && args->p != 0) {
        r = 1;
    }
    if (r != 0) {
        q = args->p;
        if (q[0] == 0) {
            q[1] = id;
        }
    }
    __destroy_arr(&holder.e[0], dtor_800566D4, 8, 0xc4);
    return 1;
}
