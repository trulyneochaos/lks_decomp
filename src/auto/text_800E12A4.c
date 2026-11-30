// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on

class Object800E12A4 {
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
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28(int);
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    char pad[0x1ac];
    int field;
};

extern "C" void fn_8007A360(void);
extern "C" void fn_800E159C(void *);
extern "C" int fn_802395D8(void *);
extern "C" void fn_8023963C(void *);

extern "C" void fn_800E12A4(Object800E12A4 *self)
{
    fn_8007A360();
    fn_800E159C(self);
    if (fn_802395D8(&self->field) != 0) {
        fn_8023963C(&self->field);
        self->v28(1);
    }
    self->v40();
}
