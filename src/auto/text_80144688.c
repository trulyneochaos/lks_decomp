// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class O144688 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(int);
    virtual int v32(); virtual void v33(unsigned int, int);
};

class Self144688 {
public:
    char pad[0x10];
    O144688 *obj;
    char pad2[0x4];
    unsigned int count;
    char pad3[0x14];
    unsigned int idx;
    unsigned int limit;
};

extern "C" int fn_80144688(Self144688 *self) {
    if (self->obj->v32() != 0) {
        self->count = self->count + 1;
        if (self->count >= self->limit) {
            return 2;
        }
        self->obj->v30();
        self->obj->v33(self->idx, 0);
    }
    return 1;
}
