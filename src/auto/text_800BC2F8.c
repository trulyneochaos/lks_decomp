// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct VT2 VT2;
struct VT2 {
    void *pad[0x28];
    void (*f)(void *, float, float);
};
typedef struct Obj2 Obj2;
struct Obj2 {
    VT2 *vt;
};

typedef struct VT VT;
struct VT {
    char pad[0xa0];
    void (*f)(void *, float, float);
};
typedef struct Obj Obj;
struct Obj {
    VT *vt;
};

extern void *lbl_80557568;
extern float lbl_805594A4;
extern float lbl_80559488;
extern void *fn_8005631C(void *, int);
extern void *fn_800AEE70(void);
extern void fn_800B4F74(void *, int, int);
extern void fn_800BC38C(char *);
void fn_800BC2F8(unsigned char *p)
{
    if (p[0x3a] == 0) {
        void *q = fn_8005631C(lbl_80557568, *(int *)(p + 0x20));
        if (p[0x39] != 0 && p[0x3a] == 0) {
            register void *rq = q;
            register char *rt = *(char **)q;
            register int off = 0xa0;
            (*(void (**)(void *, float, float))(&rt[off]))(rq, lbl_805594A4, lbl_80559488);
            fn_800B4F74(fn_800AEE70(), *(int *)(p + 0x20), -1);
        } else {
            fn_800BC38C((char *)p);
        }
    }
    p[0x38] = 1;
}
