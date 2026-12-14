// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
extern "C" void *lbl_80557568;
extern "C" float lbl_805594A4;
extern "C" void *fn_8005631C(void *, int);
extern "C" void fn_80056AF0(void *, int, int);
#pragma cplusplus on
extern "C" void fn_800BBB60(unsigned char *self)
{
    struct Object {
        virtual void v8();
        virtual void vc();
        virtual void v10();
        virtual void v14(void *);
        virtual void v18();
        virtual void v1c();
        virtual void v20();
        virtual void v24();
        virtual void v28();
        virtual void v2c();
        virtual void v30();
        virtual void v34();
        virtual void v38();
        virtual void v3c();
        virtual void v40();
        virtual void v44();
        virtual void v48();
        virtual void v4c();
        virtual void v50();
        virtual void v54();
        virtual void v58();
        virtual void v5c();
        virtual void v60();
        virtual void v64();
        virtual void v68();
        virtual void v6c();
        virtual void v70();
        virtual void v74();
        virtual void v78();
        virtual void v7c();
        virtual void v80();
        virtual void v84();
        virtual void v88();
        virtual char *v8c();
        virtual void v90();
        virtual void v94();
        virtual void v98(float);
    };
    Object *obj = (Object *)fn_8005631C(lbl_80557568, *(int *)(self + 0x2c));
    if (obj) {
        if (self[0x30]) {
            fn_80056AF0(lbl_80557568, *(int *)(self + 0x2c), 1);
            obj->v14(self + 0x34);
            obj->v8c()[0x84] = 0;
        }
        obj->v98(lbl_805594A4);
    }
}
