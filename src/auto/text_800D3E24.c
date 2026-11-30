// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma cplusplus on
extern "C" int fn_800D3E10(int* p, int v);

class ObjD3E24 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual int v20();
    virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30();
    virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40();
    virtual void v44(); virtual void v48(); virtual void v4C(); virtual void v50();
};
#pragma cplusplus reset

#pragma cplusplus on
extern "C" int fn_800D3E24(ObjD3E24* self, int* arg)
{
    if (self->v20() == 0x85 && fn_800D3E10((int*)self, *arg)) {
        *((unsigned char*)self + 0x3c) = 1;
    }
    return 0;
}
#pragma cplusplus reset
