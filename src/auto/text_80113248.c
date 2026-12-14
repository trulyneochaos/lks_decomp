// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class Disp_80113248 {
public:
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual void v50();
    virtual void v54();
    virtual int v58(Disp_80113248 *a, char *b, char *c);
};
#pragma cplusplus reset
typedef struct { float x, y, z; } V3;

extern void fn_8007E818(void *self, void *v);
extern void fn_8007E914(void *self, void *v);
extern void fn_8007EA00(void *self, void *v);
extern void fn_802529F8(void *self, int);
extern int fn_800A2AFC(void *self, char *buf);
extern char lbl_80466058[];

void fn_80113248(char *self)
{
    char *q;
    int v[3];
    char buf[0x40];
    int r;

    if (*(void **)(self + 0x540) != 0) {
        q = *(char **)(self + 0x540);
        v[0] = *(int *)(self + 0x4b4);
        v[1] = *(int *)(self + 0x4b8);
        v[2] = *(int *)(self + 0x4bc);
        fn_8007E818(q, (V3 *)v);
        v[0] = *(int *)(self + 0x4c0);
        v[1] = *(int *)(self + 0x4c4);
        v[2] = *(int *)(self + 0x4c8);
        fn_8007E914(q, (V3 *)v);
        v[0] = *(int *)(self + 0x4cc);
        v[1] = *(int *)(self + 0x4d0);
        v[2] = *(int *)(self + 0x4d4);
        fn_8007EA00(q, (V3 *)v);
        if (*(unsigned char *)(self + 0x733) != 0) {
            fn_802529F8(self, 0x17);
            *(float *)(self + 0x2d0) = ((float (*)(void *))((void **)*(void ***)self)[0x12])(self);
            ((void (*)(void *))((void **)*(void ***)q)[5])(q);
            if (*(unsigned char *)(self + 0x2cf) != 0) {
                ((void (*)(void *, float))((void **)*(void ***)self)[0x11])(self, *(float *)(self + 0x2d0));
            }
        }
    }
    if (*(int *)(self + 0x32c) != 0) {
        r = ((int (*)(void *, char *, char *))((void **)*(void ***)self)[0x2d])(self, buf, lbl_80466058 + 0x69);
        if (r != 0) {
            fn_800A2AFC(*(void **)(self + 0x32c), buf);
        }
    }
}
