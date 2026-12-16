// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
#pragma sdata_threshold 8

class V {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(char *);
};

typedef struct Vec { float x, y, z; } Vec;
typedef struct V4 { float x, y, z, w; } V4;

extern "C" char lbl_8046361D[];
extern "C" const char lbl_805553FA[];
extern "C" void *const lbl_80557568;
extern "C" float lbl_80559488;
extern "C" float lbl_8055947C;
extern "C" float lbl_805595D4;
extern "C" float lbl_8055971C;

extern "C" void OSReport(const char *, ...);
extern "C" void fn_800728C0(void *);
extern "C" int fn_800728E4(void *, void *, int, int);
extern "C" void fn_80072A80(void *);
extern "C" void fn_8007A01C(void *);
extern "C" int fn_80051CB8(void *, int, void *, void *, int);
extern "C" void fn_8009ADA0(void *, int);
extern "C" void fn_8009B084(void *, void *);
extern "C" void fn_8007A318(void *, void *);
extern "C" void __destroy_arr(void *, void *, int, int);
extern "C" void dtor_8004CD58(void);
extern "C" void dtor_8004CC60(char *, int);
extern "C" V *fn_8005631C(void *, int);
extern "C" void fn_8004FDF0(void *, void *, float, float);
extern "C" void fn_8004E66C(void *, void *);
extern "C" void fn_8007E818(void *, void *);
extern "C" void fn_800E09BC(void *, void *, void *, float);
extern "C" int fn_800E0AA4(void *, void *);
extern "C" void fn_8007EA50(void *, void *);
extern "C" int fn_800CE058(char *self);

int fn_800CE058(char *self)
{
    char buf[0x38];
    int status = 1;

    switch (*(unsigned char *)(self + 0x18)) {
    case 0:
        fn_800728C0(self + 0x2080);
        if (fn_800728E4(self + 0x2080, self + 0x80, 0x2000, 1) == 0) {
            OSReport(lbl_8046361D + 0x3de, lbl_8046361D + 0xa85, 0x2493,
                     lbl_805553FA, *(int *)(self + 0x24), *(int *)(self + 0x20));
            status = 1;
            break;
        }
        {
            int sp;

            fn_8007A01C(buf);
            *(void **)(buf + 0xc) = self + 0x2080;
            *(int *)(buf + 0x1c) = 2;
            buf[0x18] = 0;
            buf[0x19] = 0;
            *(int *)(buf + 0x20) = 0xe8;
            sp = 0;
            if (fn_80051CB8(lbl_80557568, *(int *)(self + 0x24), &sp, buf + 0x8, 0) != 0) {
                fn_8009ADA0(self + 0x34, sp);
                fn_8009B084(buf, buf + 0x28);
                ((V *)(self + 0x20a4))->v3();
                fn_8007A318(self + 0x20a4, buf);
                __destroy_arr(buf + 0x38, (void *)dtor_8004CD58, 8, 0xa);
            } else {
                OSReport(lbl_8046361D + 0x3de, lbl_8046361D + 0xad2, 0x24a6,
                         lbl_805553FA, *(int *)(self + 0x24));
                status = 1;
            }
            *(unsigned char *)(self + 0x18) = *(unsigned char *)(self + 0x18) + 1;
            dtor_8004CC60(buf, -1);
            status = 2;
        }
        break;
    case 1:
        dtor_8004CC60(buf, -1);
        break;
    case 0xa:
        status = 1;
        if (*(int *)(self + 0x20) != 0) {
            V *obj = fn_8005631C(lbl_80557568, *(int *)(self + 0x20));

            if (obj == 0) {
                OSReport(lbl_8046361D + 0x3de, lbl_8046361D + 0x9e5, 0x24de,
                         lbl_805553FA, *(int *)(self + 0x24), *(int *)(self + 0x20));
                break;
            }
            if (*(unsigned char *)(self + 0x18) < 0xa) {
                obj->v43(lbl_8046361D + 0xb1e);
                fn_8007EA50(self + 0x20a4, buf);
            } else {
                ((V *)(self + 0x20a4))->v0();
            }
            status = 2;
        }
        break;
    case 0x32:
        dtor_8004CC60(buf, -1);
        break;
    default:
        break;
    }
    return status;
}
