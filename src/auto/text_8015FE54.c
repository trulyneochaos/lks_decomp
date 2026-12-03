// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class Dispatch8015FE54 {
public:
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18(void *);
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
    virtual void v58();
    virtual void v5C();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6C();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7C();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8C();
    virtual void v90();
    virtual void v94();
    virtual void v98();
    virtual void v9C();
    virtual void vA0();
    virtual void vA4();
    virtual void vA8();
    virtual void vAC();
    virtual void vB0();
    virtual void vB4();
    virtual void vB8();
    virtual void vBC();
    virtual void vC0();
    virtual void vC4(void *);
};
#pragma cplusplus reset

#pragma cplusplus on
extern "C" unsigned short fn_80105020(void *);
extern "C" const float lbl_8055AB10;
#pragma optimize_for_size on
extern "C" void fn_8015FE54(char *self, Dispatch8015FE54 *object)
{
    *(int *)self = -1;
    *(unsigned short *)(self + 4) = fn_80105020(object);
    *(unsigned char *)(self + 6) = 0;
    *(float *)(self + 0x28) = lbl_8055AB10;
    object->v18(self + 0x10);
    object->vC4(self + 0x1c);
    *(unsigned short *)(self + 0xc) = 0;
}
#pragma optimize_for_size reset
#pragma cplusplus reset
