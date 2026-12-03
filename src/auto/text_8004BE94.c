// Code of main that had no source file yet: decomp.wtf gave it this one.

#pragma cplusplus on
class VAC {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64();
    virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74();
    virtual void v78(); virtual void v7C(); virtual void v80(); virtual void v84();
    virtual void v88(); virtual void v8C(); virtual void v90(); virtual void v94();
    virtual void v98(); virtual void v9C(); virtual void vA0(); virtual void vA4();
    virtual void vA8();
    virtual int vAC(void *out, int idx);
};
class C8004BE94 {
public:
    char pad0[0x3b8];
    int *src;
};
#pragma cplusplus reset
extern int lbl_80558644;
extern int lbl_80558648;
extern void fn_802B96B8(void *, void *);
extern void fn_8004BDB4(void *, void *);

#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma cplusplus on
extern "C" void fn_8004BE94(float *out, C8004BE94 *self)
{
    int indices[2];
    float tmp[3];
    float buf[16];
    unsigned int i;
    unsigned int off;
    int *src;

    src = self->src;
    out[0] = *(float *)((char *)src + 0);
    out[1] = *(float *)((char *)src + 4);
    out[2] = *(float *)((char *)src + 8);
    indices[0] = lbl_80558644;
    indices[1] = lbl_80558648;
    i = 0;
    off = 0;
    do {
        if (((VAC *)self)->vAC(buf, *(int *)((char *)indices + off)) != 0) {
            fn_802B96B8(tmp, buf);
            fn_8004BDB4(out, tmp);
            return;
        }
        i++;
        off += 4;
    } while (i < 2);
}
#pragma cplusplus reset
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset
