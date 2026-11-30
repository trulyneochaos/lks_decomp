// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
class VObj {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v8b();
    virtual int v9();
    virtual int v10();
    virtual int v11();
    virtual int v12();
    virtual int v13();
    virtual int v14();
    virtual int v15();
    virtual int v16();
    virtual int v17();
    virtual int v18();
    virtual int v19();
    virtual int v20();
    virtual int v21();
};
#pragma cplusplus reset
extern void fn_800A371C(void *, int, void *);
extern void fn_8007AC30(void *, int, int, int);
extern void fn_8007FC78(void *);
void fn_80113BC8(void *self, void *arg)
{
    void *object = *(void **)((char *)self + 0x55C);
    if (object != 0) {
        fn_800A371C(object, 0, arg);
    }
}

void fn_80113BE4(void *self, void *arg, int index)
{
    void *object = *(void **)((char *)self + 0x55C);
    if (object != 0) {
        fn_800A371C(object, index, arg);
    }
}

void fn_80113C04(void *self, int arg1, int arg2)
{
    void *object = *(void **)((char *)self + 0x540);
    if (object != 0) {
        fn_8007AC30(object, arg1, arg2, 1);
    }
}

void fn_80113C1C(void *self)
{
    void *object = *(void **)((char *)self + 0x540);
    if (object != 0) {
        fn_8007FC78(object);
    }
}

#pragma cplusplus on
extern "C" int fn_80113C30(void *self)
{
    VObj *object = *(VObj **)((char *)self + 0x540);
    if (object != 0) {
        return object->v11();
    }
    return 1;
}

#pragma cplusplus on
extern "C" int fn_80113C54(void *self)
{
    VObj *object = *(VObj **)((char *)self + 0x540);
    if (object != 0) {
        return object->v21();
    }
    return 1;
}
#pragma cplusplus reset

#pragma cplusplus reset

extern void fn_8007BA14(void *);
void fn_80113C78(void *self)
{
    void *object = *(void **)((char *)self + 0x540);
    if (object != 0) {
        fn_8007BA14(object);
    }
}

extern float fn_8007BA5C(void *);
float fn_80113C8C(void *self)
{
    void *object = *(void **)((char *)self + 0x540);
    if (object != 0) {
        return fn_8007BA5C(object);
    }
    return 0.0f;
}

extern void fn_8008877C(void *);
void fn_80113CA4(void *self)
{
    void *object = *(void **)((char *)self + 0x540);
    if (object == 0) return;
    fn_8008877C((char *)object + 0x138);
}

#pragma cplusplus on
extern "C" int fn_80113CBC(void *self)
{
    VObj *object = *(VObj **)((char *)self + 0x540);
    if (object != 0) {
        return object->v10();
    }
    return 0;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" int fn_80113CE0(void *self)
{
    VObj *object = *(VObj **)((char *)self + 0x540);
    if (object != 0) {
        return object->v9();
    }
    return 0;
}
#pragma cplusplus reset

int fn_8007F794(void *);
int fn_80113D04(char *p)
{
    void *object = *(void **)(p + 0x540);
    if (object != 0) {
        return fn_8007F794(object);
    }
    return 0;
}

int fn_80113D1C(void)
{
    return 0x0;
}
