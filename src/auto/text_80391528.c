// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma push
#pragma optimize_for_size on
#pragma use_lmw_stmw on
#pragma cplusplus on

extern "C" void fn_8008D3D8(char* dst, char* src, unsigned int n);
extern "C" void fn_800F21E4(void* dst, void* src, void* obj);

struct CBase {
    char pad[0x20];
};

class CObj : public CBase {
public:
    virtual void v08();
    virtual void* v0C(unsigned int n);
};

extern "C" void fn_80391528(void* self, char* src, unsigned int n, CObj* obj)
{
    void* p = obj->v0C(n);
    fn_8008D3D8((char*)p, src, n);
    fn_800F21E4((char*)self + 0x6c, p, obj);
}
