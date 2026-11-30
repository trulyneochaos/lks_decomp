#pragma cplusplus on

typedef struct { float m[3][4]; } Mtx8007F5C0;

typedef struct {
    void *obj;
    void *arg;
    float m[3][4];
} Buf8007F5C0;

class C8007F5C0 {
public:
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual int v20(void *, void *);
};

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern "C" int fn_8007F5C0(void *p, float *out, void *arg)
{
    Mtx8007F5C0 m;
    void *obj = p;
    void *a = arg;

    if (((C8007F5C0 *)obj)->v20(&m, a) == 0)
        return 0;
    out[0] = m.m[0][3];
    out[1] = m.m[1][3];
    out[2] = m.m[2][3];
    return 1;
}
