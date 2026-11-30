// Code of main that had no source file yet: decomp.wtf gave it this one.
#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma cplusplus on

class Obj80316CE4 {
public:
    virtual int v08();
    virtual int v0C();
    virtual int v10();
    virtual int v14();
    virtual int v18();
    virtual int v1C();
    virtual int v20();
    virtual int v24();
    virtual int v28();
    virtual int v2C();
    virtual int v30();
    virtual unsigned int v34();
};

// split_file divides it into the game's real files (file_status shows its range).

extern "C" int fn_80316CE4(Obj80316CE4* a, Obj80316CE4* b)
{
    unsigned int vb = b->v34();
    unsigned int va = a->v34();

    if (va == vb && *(unsigned int*)((char*)b + 0x18) == *(unsigned int*)((char*)a + 0x18))
        return 1;
    return 0;
}
