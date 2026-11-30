// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80129B0C(void *);
void fn_8012A2DC(void *object)
{
    fn_80129B0C((char *)object - 0x10);
}

extern void fn_80129B08(void *);
void fn_8012A2E4(void *object)
{
    fn_80129B08((char *)object - 0x10);
}

extern void fn_80129B04(void *);
void fn_8012A2EC(void *object)
{
    fn_80129B04((char *)object - 0x10);
}

extern void fn_80129638(void *);
void fn_8012A2F4(void *object)
{
    fn_80129638((char *)object - 0x10);
}

#pragma cplusplus on
extern const float lbl_8055A6A0;

class Obj8012A2FC {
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
};

extern "C" void fn_8012A2FC(Obj8012A2FC* self)
{
    *(unsigned char*)((char*)self + 0xE) = 0;
    *(unsigned char*)((char*)self + 0xF) = 0x5a;
    *(float*)((char*)self + 0x14) = lbl_8055A6A0;
    *(int*)((char*)self + 0x18) = 2;
    *(unsigned char*)((char*)self + 0x10) = 0;
    *(int*)((char*)self + 0x1C) = 0;
    *(int*)((char*)self + 0x8) = 0;
    *(int*)((char*)self + 0x4) = 0;
    self->v30();
}

#pragma cplusplus reset

void fn_8012A33C(void)
{
}

