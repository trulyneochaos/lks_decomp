// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern float lbl_8055A9A0;
extern float lbl_8055A9E0;
typedef struct S80151 S80151;
#define S80151_CALL(o, b, n) ((o)->vt->fn((o), (b), (n)))
typedef struct { char pad[0x7c]; void (*fn)(void *, void *, int); } S80151VT;
typedef struct { S80151VT *vt; } S80151Obj;
struct S80151 {
    char pad0[4];
    S80151Obj *obj;
    char pad1[0x1c];
    float f24;
    float f28;
    char pad2[0x41 - 0x2c];
    char c41[0x11];
};

void fn_80151D74(S80151 *p) {
    S80151 *q = p;
    if (p->f24 >= lbl_8055A9A0) {
        p->f28 = lbl_8055A9E0;
    }
    p->obj->vt->fn(p->obj, q->c41, 0x11);
}
