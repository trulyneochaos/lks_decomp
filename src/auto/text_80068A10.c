// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
class CVt80068A34 {
public:
    virtual void v0();
    virtual void v1();
};
#pragma cplusplus reset

extern void dtor_80068344(void *p);
extern void fn_800A20D4(void *p);
int fn_80068A10(void* p) {
    return *(int*)((char*)p + 0x14);
}

#pragma push
#pragma optimize_for_size on
int fn_80068A18(void* p) {
    if (*(unsigned int*)((char*)p + 0x10) & 1) {
        return 1;
    }
    return 0;
}
#pragma pop

#pragma cplusplus on
extern "C" void fn_80068A34(CVt80068A34* p) {
    p->v1();
}
#pragma cplusplus reset
void fn_80068A44(void* p)
{
    fn_800A20D4((char*)p - 0x18);
}

void fn_80068A4C(void* p)
{
    dtor_80068344((char*)p - 0x18);
}
