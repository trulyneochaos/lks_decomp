// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
extern "C" {
extern void fn_8015366C(char *, int, int);
extern int fn_80153694(char *, int);
class V154d4 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(char *name, int val);
    virtual int v2C(); virtual void v30();
    virtual int v34(); virtual void v38(char *name, int val);
    virtual int v3C();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C();
    virtual void v60(); virtual void v64();
    virtual void v68(int, void *);
};
void fn_80154ED4(char *self);
}
#pragma cplusplus reset

#pragma cplusplus on
void fn_80154ED4(char *self) {
    V154d4 *o;
    if ((*(V154d4 **)(self + 0x8c))->v34() != 0) {
        if (fn_80153694(self, 1) != 0) {
            o = *(V154d4 **)(self + 0x8c);
            o->v38(self + 0xc, *(int *)(self + 0x4c));
            fn_8015366C(self, 1, 0);
        }
        if (fn_80153694(self, 2) != 0) {
            o = *(V154d4 **)(self + 0x8c);
            o->v68(0, self + 0x50);
            o = *(V154d4 **)(self + 0x8c);
            o->v68(1, self + 0x60);
            fn_8015366C(self, 2, 0);
        }
    } else {
        if (fn_80153694(self, 1) == 0) {
            fn_8015366C(self, 1, 1);
        }
        if (fn_80153694(self, 2) == 0) {
            fn_8015366C(self, 2, 1);
        }
    }
}
#pragma cplusplus reset
